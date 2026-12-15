/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gjoz-rol <gjoz-rol@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 12:00:00 by gjoz-rol          #+#    #+#             */
/*   Updated: 2026/11/23 12:00:00 by gjoz-rol         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** 1. lire les options et la pile  2. mesurer le desordre AVANT de bouger
** 3. trier si besoin  4. --bench sur stderr  5. tout liberer
*/
int	main(int argc, char **argv)
{
	t_stack	a;
	t_stack	b;
	int		strat;
	double	disorder;

	if (argc < 2)
		return (0);
	stack_init(&a);
	stack_init(&b);
	strat = get_strategy(argc, argv);
	parse_args(&a, argc, argv);
	disorder = compute_disorder(&a);
	if (!is_sorted(&a))
	{
		assign_index(&a);
		sort_stack(&a, &b, choose_strategy(strat, disorder));
	}
	if (has_bench(argc, argv))
		print_bench(&a, &b, disorder, strat);
	stack_free(&a);
	stack_free(&b);
	return (0);
}
