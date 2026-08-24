/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ntamacha <ntamacha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 16:36:22 by ntamacha          #+#    #+#             */
/*   Updated: 2025/08/27 16:36:22 by ntamacha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	dup_val(t_node *a, int val)
{
	while (a)
	{
		if (a->value == val)
			return (1);
		a = a->next;
	}
	return (0);
}

int	add_values(char **tab, t_node **a)
{
	int		i;
	long	val;

	i = 0;
	while (tab && tab[i])
	{
		if (!is_digit(tab[i]))
			return (0);
		val = ft_atoi(tab[i]);
		if (val < INT_MIN || val > INT_MAX || dup_val(*a, (int)val))
			return (0);
		add_back(a, new_node((int)val));
		i++;
	}
	return (1);
}

int	check_argv(int ac, char **av, t_node **a)
{
	char	**tab;
	int		i;
	int		ok;

	if (ac < 2)
		return (0);
	i = 1;
	while (i < ac)
	{
		tab = ft_split(av[i], ' ');
		if (!tab)
			return (0);
		ok = add_values(tab, a);
		free_tab(tab);
		if (!ok)
			return (0);
		i++;
	}
	return (1);
}

int	tri_ok(t_node *a)
{
	while (a && a->next)
	{
		if (a->value > a->next->value)
			return (0);
		a = a->next;
	}
	return (1);
}

void	error_msg(t_node **a, t_node **b)
{
	write(2, "Error\n", 6);
	free_list(a, b);
	exit(1);
}
