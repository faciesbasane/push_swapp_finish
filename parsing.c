/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gjoz-rol <gjoz-rol@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 12:00:00 by gjoz-rol          #+#    #+#             */
/*   Updated: 2026/11/25 14:40:00 by gjoz-rol         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* Accepte un signe optionnel puis uniquement des chiffres ("-", "+" = faux) */
static int	is_valid_number(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

/* Renvoie INT_MAX + 1 des que ca deborde d'un int -> detecte l'overflow */
static long	ft_atol(char *str)
{
	long	res;
	int		sign;
	int		i;

	res = 0;
	sign = 1;
	i = 0;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i])
	{
		res = res * 10 + (str[i] - '0');
		if (res * sign > INT_MAX || res * sign < INT_MIN)
			return ((long)INT_MAX + 1);
		i++;
	}
	return (res * sign);
}

static int	has_duplicate(t_stack *a, int value)
{
	t_node	*cur;

	cur = a->top;
	while (cur)
	{
		if (cur->value == value)
			return (1);
		cur = cur->next;
	}
	return (0);
}

static void	add_numbers(t_stack *a, char **tab)
{
	int		i;
	long	nb;
	t_node	*node;

	i = 0;
	while (tab[i])
	{
		if (!is_valid_number(tab[i]))
			error_exit(a, tab);
		nb = ft_atol(tab[i]);
		if (nb > INT_MAX || nb < INT_MIN || has_duplicate(a, (int)nb))
			error_exit(a, tab);
		node = node_new((int)nb);
		if (!node)
			error_exit(a, tab);
		stack_add_back(a, node);
		i++;
	}
}

/* Gere ./push_swap 3 2 1  ET  ./push_swap "3 2 1" (on split chaque arg) */
void	parse_args(t_stack *a, int argc, char **argv)
{
	char	**tab;
	int		i;

	i = 1;
	while (i < argc)
	{
		if (!is_option(argv[i]))
		{
			tab = ft_split(argv[i], ' ');
			if (!tab)
				error_exit(a, NULL);
			if (!tab[0])
				error_exit(a, tab);
			add_numbers(a, tab);
			free_split(tab);
		}
		i++;
	}
}
