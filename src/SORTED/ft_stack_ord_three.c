/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stack_ord_three.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 19:28:24 by mosantos          #+#    #+#             */
/*   Updated: 2025/08/19 19:28:28 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	ft_stack_ord_two(t_stack **a)
{
	ft_swap_a(a);
}

static void	ft_handle_case_one(t_stack **list, t_node *node, t_node *next)
{
	if (node->value > next->value && node->value > (*list)->bottom->value)
	{
		if (next->value < (*list)->bottom->value)
			ft_rotate_a(list);
		else
		{
			ft_swap_a(list);
			ft_rot_reverse_a(list);
		}
	}
	else if (node->value < next->value && node->value > (*list)->bottom->value)
		ft_rot_reverse_a(list);
	else if (node->value > next->value && node->value < (*list)->bottom->value)
		ft_swap_a(list);
	else
	{
		ft_rot_reverse_a(list);
		ft_swap_a(list);
	}
}

void	ft_stack_ord_three(t_stack **list)
{
	t_node	*node;
	t_node	*next;

	if (!(*list)->top)
		return ;
	if ((*list)->size == 1)
		return ;
	node = (*list)->top;
	next = (*list)->top->next;
	ft_handle_case_one(list, node, next);
}
