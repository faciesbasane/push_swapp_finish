/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gjoz-rol <gjoz-rol@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 12:00:00 by gjoz-rol          #+#    #+#             */
/*   Updated: 2026/11/27 11:23:25 by gjoz-rol         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

/* Strategies (choisies avec --simple, --medium, --complex, --adaptive) */
# define ADAPTIVE 0
# define SIMPLE 1
# define MEDIUM 2
# define COMPLEX 3

/*
** Un maillon : value = le nombre, index = son rang une fois trie
** (0 = le plus petit, rempli par assign_index), next = celui du dessous
*/
typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

/*
** Une pile (facon du binome) : son sommet et sa taille.
** ops : combien de fois chaque operation a ete faite (pour --bench)
**   0 sa  1 sb  2 ss  3 pa  4 pb  5 ra  6 rb  7 rr  8 rra  9 rrb  10 rrr
*/
typedef struct s_stack
{
	t_node	*top;
	int		size;
	int		ops[11];
}	t_stack;

/* options.c */
int		is_option(char *arg);
int		get_strategy(int argc, char **argv);
int		has_bench(int argc, char **argv);

/* parsing.c */
void	parse_args(t_stack *a, int argc, char **argv);

/* split.c */
char	**ft_split(char const *s, char c);
void	free_split(char **tab);

/* stack_utils.c */
void	stack_init(t_stack *stack);
t_node	*node_new(int value);
void	stack_add_back(t_stack *stack, t_node *node);
void	stack_free(t_stack *stack);

/* stack_utils2.c */
int		is_sorted(t_stack *stack);
void	assign_index(t_stack *stack);
void	error_exit(t_stack *a, char **tab);

/* disorder.c */
double	compute_disorder(t_stack *stack);

/* sort.c */
int		choose_strategy(int strat, double disorder);
void	sort_stack(t_stack *a, t_stack *b, int strat);

/* bench.c + bench_utils.c (tout sur stderr) */
void	print_bench(t_stack *a, t_stack *b, double disorder, int strat);
void	put_str_err(char *s);
void	put_nbr_err(long n);
void	print_counts(t_stack *a, t_stack *b);

/* operations (binome) : swap.c push.c rotate.c reverse_rotate.c */
void	sa(t_stack *a);
void	sb(t_stack *b);
void	ss(t_stack *a, t_stack *b);
void	pa(t_stack *a, t_stack *b);
void	pb(t_stack *a, t_stack *b);
void	ra(t_stack *a);
void	rb(t_stack *b);
void	rr(t_stack *a, t_stack *b);
void	rra(t_stack *a);
void	rrb(t_stack *b);
void	rrr(t_stack *a, t_stack *b);

/* algos (binome) : sort_simple.c sort_medium.c sort_complex.c */
void	sort_simple(t_stack *a, t_stack *b);
void	sort_medium(t_stack *a, t_stack *b);
void	sort_complex(t_stack *a, t_stack *b);

#endif
