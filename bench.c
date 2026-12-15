/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gjoz-rol <gjoz-rol@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 12:00:00 by gjoz-rol          #+#    #+#             */
/*   Updated: 2026/11/23 12:00:00 by gjoz-rol         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* 0.4993 -> "49.93%" (sans %f : on ecrit les chiffres a la main) */
static void	print_disorder(double disorder)
{
	long	d;

	d = (long)(disorder * 10000 + 0.5);
	put_str_err("[bench] disorder:  ");
	put_nbr_err(d / 100);
	put_str_err(".");
	if (d % 100 < 10)
		put_str_err("0");
	put_nbr_err(d % 100);
	put_str_err("%\n");
}

/* Nom de la strategie demandee */
static void	print_name(int strat)
{
	if (strat == SIMPLE)
		put_str_err("Simple");
	else if (strat == MEDIUM)
		put_str_err("Medium");
	else if (strat == COMPLEX)
		put_str_err("Complex");
	else
		put_str_err("Adaptive");
}

/* Classe de complexite de l'algo vraiment utilise */
static void	print_class(int used)
{
	if (used == SIMPLE)
		put_str_err("O(n²)");
	else if (used == MEDIUM)
		put_str_err("O(n√n)");
	else
		put_str_err("O(n log n)");
}

/* Somme des 11 compteurs des deux piles */
static int	total_ops(t_stack *a, t_stack *b)
{
	int	i;
	int	total;

	i = 0;
	total = 0;
	while (i < 11)
	{
		total += a->ops[i] + b->ops[i];
		i++;
	}
	return (total);
}

/* Rapport --bench, tout sur stderr : stdout = seulement les operations */
void	print_bench(t_stack *a, t_stack *b, double disorder, int strat)
{
	print_disorder(disorder);
	put_str_err("[bench] strategy:  ");
	print_name(strat);
	put_str_err(" / ");
	print_class(choose_strategy(strat, disorder));
	put_str_err("\n[bench] total_ops:  ");
	put_nbr_err(total_ops(a, b));
	put_str_err("\n");
	print_counts(a, b);
}
