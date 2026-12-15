/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gjoz-rol <gjoz-rol@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 12:00:00 by gjoz-rol          #+#    #+#             */
/*   Updated: 2026/11/25 14:40:00 by gjoz-rol         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** disorder = (paires inversees) / (paires totales), entre 0 et 1.
** Une paire (i au-dessus de j) est inversee si value[i] > value[j].
** 0 = deja trie, 1 = trie a l'envers. A mesurer AVANT tout mouvement.
*/
double	compute_disorder(t_stack *stack)
{
	t_node	*cur;
	t_node	*cmp;
	long	inversions;
	long	pairs;

	inversions = 0;
	pairs = 0;
	cur = stack->top;
	while (cur)
	{
		cmp = cur->next;
		while (cmp)
		{
			pairs++;
			if (cur->value > cmp->value)
				inversions++;
			cmp = cmp->next;
		}
		cur = cur->next;
	}
	if (pairs == 0)
		return (0);
	return ((double)inversions / (double)pairs);
}
