/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_list.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ntamacha <ntamacha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 15:07:05 by ntamacha          #+#    #+#             */
/*   Updated: 2025/08/31 15:07:05 by ntamacha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_list(t_node **a, t_node **b)
{
	t_node	*tmpa;
	t_node	*tmpb;

	while (*a)
	{
		tmpa = (*a)->next;
		free(*a);
		*a = tmpa;
	}
	while (*b)
	{
		tmpb = (*b)->next;
		free(*b);
		*b = tmpb;
	}
}

void	free_tab(char **tab)
{
	int	i;

	if (!tab)
		return ;
	i = 0;
	while (tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}
