/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omar <omar@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 01:13:07 by omar              #+#    #+#             */
/*   Updated: 2026/12/15 02:16:18 by omar             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min(t_stack *a)
{
	t_node	*current;
	int		min;
	int		i;
	int		pos;

	min = a->top->value;
	current = a->top;
	pos = 0;
	i = 0;
	while (current != NULL)
	{
		if (current->value < min)
		{
			min = current->value;
			pos = i;
		}
		i++;
		current = current->next;
	}
	return (pos);
}

static void	bring_to_top(t_stack *a, int pos)
{
	if (pos <= a->size / 2)
	{
		while (pos > 0)
		{
			ra(a);
			pos--;
		}
	}
	else
	{
		while (pos < a->size)
		{
			rra(a);
			pos++;
		}
	}
}

void	sort_simple(t_stack *a, t_stack *b)
{
	int		pos;

	if (is_sorted(a))
		return ;
	while (a->size > 1)
	{
		pos = find_min(a);
		bring_to_top(a, pos);
		pb(a, b);
	}
	while (b->size > 0)
		pa(a, b);
}
