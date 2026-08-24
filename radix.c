/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ntamacha <ntamacha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 13:27:02 by ntamacha          #+#    #+#             */
/*   Updated: 2025/09/02 13:27:02 by ntamacha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_node **a)
{
	if ((*a)->index > (*a)->next->index
		&& (*a)->index < (*a)->next->next->index)
		sa(a);
	else if ((*a)->index > (*a)->next->index
		&& (*a)->next->index > (*a)->next->next->index)
	{
		sa(a);
		rra(a);
	}
	else if ((*a)->index > (*a)->next->next->index
		&& (*a)->index < (*a)->next->index)
		rra(a);
	else if ((*a)->index < (*a)->next->next->index
		&& (*a)->next->index > (*a)->next->next->index)
	{
		sa(a);
		ra(a);
	}
	else if ((*a)->index > (*a)->next->next->index
		&& (*a)->next->index < (*a)->next->next->index)
		ra(a);
}

void	push_min_to_b(t_node **a, t_node **b)
{
	int		min;
	int		size;
	int		pos;
	t_node	*tmp;

	tmp = *a;
	pos = 0;
	size = list_size(*a);
	min = get_min_index(*a);
	while (tmp && tmp->index != min)
	{
		pos++;
		tmp = tmp->next;
	}
	if (pos <= size / 2)
		while ((*a)->index != min)
			ra(a);
	else
		while ((*a)->index != min)
			rra(a);
	pb(a, b);
}

void	sort_five(t_node **a, t_node **b)
{
	push_min_to_b(a, b);
	push_min_to_b(a, b);
	if (*b && (*b)->next && (*b)->index < (*b)->next->index)
		sb(b);
	sort_three(a);
	pa(a, b);
	pa(a, b);
}

void	sort_four(t_node **a, t_node **b)
{
	push_min_to_b(a, b);
	sort_three(a);
	pa(a, b);
}

void	radix_sort(t_node **a, t_node **b)
{
	int	i;
	int	j;
	int	size;

	size = list_size(*a);
	i = 0;
	while (!tri_ok(*a))
	{
		j = 0;
		while (j++ < size)
		{
			if (((*a)->index >> i) & 1)
				ra(a);
			else
				pb(a, b);
		}
		while (*b)
			pa(a, b);
		i++;
	}
}
