/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gjoz-rol <gjoz-rol@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 12:00:00 by gjoz-rol          #+#    #+#             */
/*   Updated: 2026/11/25 14:40:00 by gjoz-rol         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* Pile vide ou d'un seul element = deja triee */
int	is_sorted(t_stack *stack)
{
	t_node	*cur;

	cur = stack->top;
	while (cur && cur->next)
	{
		if (cur->value > cur->next->value)
			return (0);
		cur = cur->next;
	}
	return (1);
}

/* index = nombre d'elements plus petits -> rang final dans la pile triee */
void	assign_index(t_stack *stack)
{
	t_node	*cur;
	t_node	*cmp;
	int		index;

	cur = stack->top;
	while (cur)
	{
		index = 0;
		cmp = stack->top;
		while (cmp)
		{
			if (cmp->value < cur->value)
				index++;
			cmp = cmp->next;
		}
		cur->index = index;
		cur = cur->next;
	}
}

/* Libere tout ce qui a ete alloue, affiche "Error" sur stderr et quitte */
void	error_exit(t_stack *a, char **tab)
{
	if (tab)
		free_split(tab);
	if (a)
		stack_free(a);
	write(2, "Error\n", 6);
	exit(1);
}
