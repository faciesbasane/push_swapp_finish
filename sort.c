/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omar <omar@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 12:00:00 by gjoz-rol          #+#    #+#             */
/*   Updated: 2026/12/15 03:01:25 by omar             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	choose_strategy(int strat, double disorder)
{
	if (strat != ADAPTIVE)
		return (strat);
	if (disorder < 0.2)
		return (SIMPLE);
	if (disorder < 0.5)
		return (MEDIUM);
	return (COMPLEX);
}

/* Appelle l'algo choisi */
void	sort_stack(t_stack *a, t_stack *b, int strat)
{
	if (strat == SIMPLE)
		sort_simple(a, b);
	else if (strat == MEDIUM)
		sort_medium(a, b);
	else
		sort_complex(a, b);
}
