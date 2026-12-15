*This project has been created as part of the 42 curriculum by gjoz-rol, omourell.*

# push_swap

## Description

`push_swap` sorts a list of integers using two stacks (**a** and **b**) and a
limited set of 11 operations (`sa sb ss pa pb ra rb rr rra rrb rrr`). The program
prints the list of operations that sorts stack **a** in ascending order (smallest
on top). Four strategies are embedded in the same binary and can be selected at
runtime; by default an adaptive strategy chooses one according to the measured
**disorder** of the input.

## Instructions

```bash
make                                   # builds ./push_swap (no relink)
./push_swap 2 1 3 6 5 8                # default: --adaptive
./push_swap "4 67 3 87 23"             # numbers can also be given in one string
./push_swap --simple 5 4 3 2 1         # force a strategy
./push_swap --bench $ARG 2> bench.txt | ./checker_linux $ARG
```

Options (anywhere on the command line):

| Option | Effect |
|---|---|
| `--simple` | force the O(n²) algorithm |
| `--medium` | force the O(n√n) algorithm |
| `--complex` | force the O(n log n) algorithm |
| `--adaptive` | choose from the disorder (default) |
| `--bench` | after sorting, print disorder, strategy, total and per-operation counts on **stderr** |

Errors (`Error\n` on stderr, exit code 1): non-integer argument, value outside
`int`, duplicate, empty argument, unknown option, two strategy options.
Without arguments, nothing is printed.

## Algorithms

### Disorder

`disorder = inverted pairs / total pairs`, where a pair (i above j) is inverted
when `value[i] > value[j]`. 0 = sorted, 1 = reverse sorted. It is computed in
O(n²) comparisons **before any move** (it costs no push_swap operation).

### Adaptive strategy (thresholds from the subject)

| Disorder | Strategy used | Class |
|---|---|---|
| `< 0.2` | simple | O(n²) |
| `0.2 ≤ d < 0.5` | medium | O(n√n) |
| `≥ 0.5` | complex | O(n log n) |

Rationale: a nearly sorted stack has few misplaced elements, so a simple
method is enough; a very mixed stack needs a method that is efficient in the
worst case; chunks are the compromise in between.

### Simple — O(n²) (min extraction)

While a has more than one element: rotate a until its minimum is on top, then
`pb`. Finally `pa` everything back. Each of the n extractions costs at most n
rotations → **O(n²) operations**, O(1) extra space (the nodes are only moved).

### Medium — O(n√n)

Each number first gets an index (its rank in the sorted list). The indexes are
cut into chunks of size 2.5 × √n. For each chunk, stack a is rotated (`ra`)
until the top belongs to the chunk, then it is pushed to b (`pb`); if its index
is in the lower half of the chunk, we also `rb`, so the small indexes go to the
bottom of b and the large ones stay near the top.
Finally, while b is not empty, the largest index is brought to the top of b
with `rb` or `rrb` (the shortest way) and pushed back with `pa`.

Complexity: there are about 0.4 × √n chunks and each chunk costs one pass over
a, i.e. O(n) rotations, so the first phase costs O(n√n). In the second phase
each of the n numbers is within O(chunk size) = O(√n) positions of the top of
b, so it costs O(n√n) too. Total: **O(n√n)** operations, O(1) extra space (the
nodes are only moved).

### Complex — O(n log n)

Radix sort (LSD) on the indexes. Each number gets an index (its rank, from 0
to n-1). We process the bits of the index from the least significant one. For
each bit, we go through all numbers of a: if the bit is 1 the number stays in a
(`ra`), otherwise it goes to b (`pb`). Then everything is pushed back to a
with `pa`.

Complexity: there are about log₂ n passes (the number of bits of n - 1), and
each pass costs O(n) operations (n times `ra` or `pb`, then at most n times
`pa`), so the total is **O(n log n)** operations, O(1) extra space. Computing
the indexes compares values in O(n²), but this costs no push_swap operation.

## Contributions

- **gjoz-rol** — argument parsing and error handling, options and `--bench`,
  disorder metric, strategy selection, stack utilities, Makefile, README.
- **omourell** — the 11 operations, the sorting algorithms
  (simple, medium, complex).

Both members reviewed and can explain the whole code.

## Resources

- push_swap subject (v1.2), 42 curriculum.
- Course notes on linked lists, stacks and algorithmic complexity.
- AI usage: Claude (Anthropic) was used to explain concepts, review the code,
  help merge both parts and write tests. Every line was reviewed and is
  understood by both members.
