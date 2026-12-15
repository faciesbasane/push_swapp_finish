/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gjoz-rol <gjoz-rol@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 12:00:00 by gjoz-rol          #+#    #+#             */
/*   Updated: 2026/11/23 12:00:00 by gjoz-rol         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	put_str_err(char *s)
{
	int	len;

	len = 0;
	while (s[len])
		len++;
	write(2, s, len);
}

void	put_nbr_err(long n)
{
	char	c;

	if (n < 0)
	{
		write(2, "-", 1);
		n = -n;
	}
	if (n > 9)
		put_nbr_err(n / 10);
	c = n % 10 + '0';
	write(2, &c, 1);
}

/* "sa:  3" puis la fin donnee ("  " ou "\n") */
static void	print_count(char *name, int nb, char *end)
{
	put_str_err(name);
	put_str_err(":  ");
	put_nbr_err(nb);
	put_str_err(end);
}

/* Les 11 compteurs sur 2 lignes, comme l'exemple du sujet */
void	print_counts(t_stack *a, t_stack *b)
{
	put_str_err("[bench] ");
	print_count("sa", a->ops[0] + b->ops[0], "  ");
	print_count("sb", a->ops[1] + b->ops[1], "  ");
	print_count("ss", a->ops[2] + b->ops[2], "  ");
	print_count("pa", a->ops[3] + b->ops[3], "  ");
	print_count("pb", a->ops[4] + b->ops[4], "\n");
	put_str_err("[bench] ");
	print_count("ra", a->ops[5] + b->ops[5], "  ");
	print_count("rb", a->ops[6] + b->ops[6], "  ");
	print_count("rr", a->ops[7] + b->ops[7], "  ");
	print_count("rra", a->ops[8] + b->ops[8], "  ");
	print_count("rrb", a->ops[9] + b->ops[9], "  ");
	print_count("rrr", a->ops[10] + b->ops[10], "\n");
}
