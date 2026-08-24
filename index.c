/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ntamacha <ntamacha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 13:17:42 by ntamacha          #+#    #+#             */
/*   Updated: 2025/09/02 13:17:42 by ntamacha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	count_smaller(t_node *a, int value)
{
	int	count;

	count = 0;
	while (a)
	{
		if (a->value < value)
			count++;
		a = a->next;
	}
	return (count);
}

void	assign_indices(t_node *a)
{
	t_node	*tmp;
	int		rank;

	tmp = a;
	while (tmp)
	{
		rank = count_smaller(a, tmp->value);
		tmp->index = rank;
		tmp = tmp->next;
	}
}

int	get_min_index(t_node *a)
{
	int		min;

	if (!a)
		return (-1);
	min = a->index;
	while (a)
	{
		if (a->index < min)
			min = a->index;
		a = a->next;
	}
	return (min);
}
