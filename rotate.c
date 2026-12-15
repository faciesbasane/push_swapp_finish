/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omar <omar@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 01:13:07 by omar              #+#    #+#             */
/*   Updated: 2026/11/25 21:40:00 by omar             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* Le premier element passe en dernier. Rien si moins de 2 elements */
static void	rotate(t_stack *s)
{
	t_node	*tmp;
	t_node	*last;

	if (s->size < 2)
		return ;
	last = s->top;
	while (last->next != NULL)
		last = last->next;
	tmp = s->top;
	s->top = s->top->next;
	tmp->next = NULL;
	last->next = tmp;
}

void	ra(t_stack *a)
{
	rotate(a);
	write(1, "ra\n", 3);
	a->ops[5]++;
}

void	rb(t_stack *b)
{
	rotate(b);
	write(1, "rb\n", 3);
	b->ops[6]++;
}

void	rr(t_stack *a, t_stack *b)
{
	rotate(a);
	rotate(b);
	write(1, "rr\n", 3);
	a->ops[7]++;
}
