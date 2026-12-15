/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   options.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gjoz-rol <gjoz-rol@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 12:00:00 by gjoz-rol          #+#    #+#             */
/*   Updated: 2026/11/23 12:00:00 by gjoz-rol         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

/* Un argument qui commence par "--" est une option, pas un nombre */
int	is_option(char *arg)
{
	return (arg[0] == '-' && arg[1] == '-');
}

/* Traduit "--simple"... en strategie. -1 si option inconnue */
static int	read_option(char *arg)
{
	if (!ft_strcmp(arg, "--simple"))
		return (SIMPLE);
	if (!ft_strcmp(arg, "--medium"))
		return (MEDIUM);
	if (!ft_strcmp(arg, "--complex"))
		return (COMPLEX);
	if (!ft_strcmp(arg, "--adaptive"))
		return (ADAPTIVE);
	return (-1);
}

/*
** Cherche la strategie dans argv (n'importe ou). Defaut : adaptive.
** --bench est ignore ici. Option inconnue ou 2 strategies -> Error.
*/
int	get_strategy(int argc, char **argv)
{
	int	strat;
	int	found;
	int	i;

	strat = ADAPTIVE;
	found = 0;
	i = 1;
	while (i < argc)
	{
		if (is_option(argv[i]) && ft_strcmp(argv[i], "--bench"))
		{
			if (found || read_option(argv[i]) == -1)
				error_exit(NULL, NULL);
			strat = read_option(argv[i]);
			found = 1;
		}
		i++;
	}
	return (strat);
}

/* 1 si "--bench" est present */
int	has_bench(int argc, char **argv)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (!ft_strcmp(argv[i], "--bench"))
			return (1);
		i++;
	}
	return (0);
}
