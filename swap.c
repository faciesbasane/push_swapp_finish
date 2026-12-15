/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omar <omar@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 01:13:07 by omar              #+#    #+#             */
/*   Updated: 2026/11/25 21:40:00 by omar             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* Echange les 2 du haut (valeur ET index). Rien si moins de 2 elements */
static void	swap(t_stack *s)
{
	int	tmp;

	if (s->size < 2)
		return ;
	tmp = s->top->value;
	s->top->value = s->top->next->value;
	s->top->next->value = tmp;
	tmp = s->top->index;
	s->top->index = s->top->next->index;
	s->top->next->index = tmp;
}

void	sa(t_stack *a)
{
	swap(a);
	write(1, "sa\n", 3);
	a->ops[0]++;
}

void	sb(t_stack *b)
{
	swap(b);
	write(1, "sb\n", 3);
	b->ops[1]++;
}

void	ss(t_stack *a, t_stack *b)
{
	swap(a);
	swap(b);
	write(1, "ss\n", 3);
	a->ops[2]++;
}
