/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ntamacha <ntamacha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/08 11:45:10 by ntamacha          #+#    #+#             */
/*   Updated: 2025/08/08 11:45:10 by ntamacha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

void	free_list(t_node **a, t_node **b);
void	free_tab(char **tab);
long	ft_atoi(char *str);
char	**ft_split(char const *s, char c);
t_node	*new_node(int value);
void	add_back(t_node **lst, t_node *new);
int		list_size(t_node *lst);
void	assign_indices(t_node *a);
int		is_digit(char *s);
void	swap(t_node **lst);
void	sa(t_node **a);
void	ra(t_node **a);
void	pb(t_node **a, t_node **b);
void	pa(t_node **a, t_node **b);
int		dup_val(t_node *a, int val);
int		add_values(char **tab, t_node **a);
int		check_argv(int ac, char **av, t_node **a);
int		tri_ok(t_node *a);
void	error_msg(t_node **a, t_node **b);
void	radix_sort(t_node **a, t_node **b);
void	sort_five(t_node **a, t_node **b);
void	sort_three(t_node **a);
void	sb(t_node **b);
void	rra(t_node **a);
void	push_min_to_b(t_node **a, t_node **b);
int		get_min_index(t_node *a);
void	sort_four(t_node **a, t_node **b);

#endif