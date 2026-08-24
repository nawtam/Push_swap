/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ntamacha <ntamacha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 10:44:25 by ntamacha          #+#    #+#             */
/*   Updated: 2025/08/05 10:44:25 by ntamacha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_node	*a;
	t_node	*b;

	a = NULL;
	b = NULL;
	if (ac < 2)
		return (0);
	if (!check_argv(ac, av, &a))
		error_msg(&a, &b);
	if (!tri_ok(a))
	{
		assign_indices(a);
		if (list_size(a) == 2)
			ra(&a);
		else if (list_size(a) == 3)
			sort_three(&a);
		else if (list_size(a) == 4)
			sort_four(&a, &b);
		else if (list_size(a) == 5)
			sort_five(&a, &b);
		else
			radix_sort(&a, &b);
	}
	free_list(&a, &b);
	return (0);
}
