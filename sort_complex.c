/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gjoz-rol <gjoz-rol@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 01:13:07 by omar              #+#    #+#             */
/*   Updated: 2026/11/27 13:10:56 by gjoz-rol         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	assign_index_zero(t_stack *a)
{
	int		count;
	t_node	*current;
	t_node	*compare;

	if (a->size < 2)
		return ;
	current = a->top;
	while (current != NULL)
	{
		count = 0;
		compare = a->top;
		while (compare != NULL)
		{
			if (current->value > compare->value)
				count++;
			compare = compare->next;
		}
		current->index = count;
		current = current->next;
	}
}

static int	get_bits(t_stack *a)
{
	int	bits;
	int	tmp;

	tmp = a->size - 1;
	bits = 0;
	while (tmp > 0)
	{
		tmp >>= 1;
		bits++;
	}
	return (bits);
}

void	sort_complex(t_stack *a, t_stack *b)
{
	int	bits;
	int	size;
	int	i;

	assign_index_zero(a);
	bits = get_bits(a);
	i = 0;
	while (i < bits)
	{
		size = a->size;
		while (size > 0)
		{
			if ((a->top->index >> i) & 1)
				ra(a);
			else
				pb(a, b);
			size--;
		}
		while (b->size > 0)
			pa(a, b);
		i++;
	}
}
