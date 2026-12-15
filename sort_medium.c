/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omar <omar@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 01:13:07 by omar              #+#    #+#             */
/*   Updated: 2026/12/15 02:42:51 by omar             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_back(t_stack *a, t_stack *b)
{
	t_node	*current;
	int		pos;

	while (b->size > 0)
	{
		current = b->top;
		pos = 0;
		while (current->index != b->size - 1)
		{
			current = current->next;
			pos++;
		}
		while (b->top->index != b->size - 1)
		{
			if (pos <= b->size / 2)
				rb(b);
			else
				rrb(b);
		}
		pa(a, b);
	}
}

static void	push_chunks(t_stack *a, t_stack *b, int chunk_size)
{
	int	min_index;
	int	push;

	min_index = 0;
	while (a->size > 0)
	{
		push = 0;
		while (push < chunk_size && a->size > 0)
		{
			if (a->top->index >= min_index
				&& a->top->index < min_index + chunk_size)
			{
				pb(a, b);
				if (b->top->index < min_index + (chunk_size / 2))
					rb(b);
				push++;
			}
			else
				ra(a);
		}
		min_index += chunk_size;
	}
}

void	sort_medium(t_stack *a, t_stack *b)
{
	int	chunk_size;

	assign_index(a);
	chunk_size = 1;
	while (chunk_size * chunk_size < a->size)
		chunk_size++;
	chunk_size = (chunk_size * 5) / 2;
	push_chunks(a, b, chunk_size);
	push_back(a, b);
}
