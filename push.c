/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omar <omar@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 01:13:07 by omar              #+#    #+#             */
/*   Updated: 2026/11/25 21:40:00 by omar             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* Prend le haut de src et le pose en haut de dst. Rien si src est vide */
static void	push(t_stack *src, t_stack *dst)
{
	t_node	*tmp;

	if (src->size == 0)
		return ;
	tmp = src->top;
	src->top = src->top->next;
	tmp->next = dst->top;
	dst->top = tmp;
	src->size--;
	dst->size++;
}

void	pa(t_stack *a, t_stack *b)
{
	push(b, a);
	write(1, "pa\n", 3);
	a->ops[3]++;
}

void	pb(t_stack *a, t_stack *b)
{
	push(a, b);
	write(1, "pb\n", 3);
	a->ops[4]++;
}
