/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stack_ord_five.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 19:28:38 by mosantos          #+#    #+#             */
/*   Updated: 2025/09/02 13:15:39 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static void	ft_check_four(t_stack **list_a, t_stack **list_b, int *menor)
{
	if (*menor == 1)
		ft_swap_a(list_a);
	if (*menor == 2)
	{
		ft_rot_reverse_a(list_a);
		ft_rot_reverse_a(list_a);
	}
	if (*menor == 3)
		ft_rot_reverse_a(list_a);
	ft_push_pb(list_a, list_b);
	ft_stack_ord_three(list_a);
	ft_push_pa(list_a, list_b);
}

void	ft_stack_ord_four(t_stack **list_a, t_stack **list_b)
{
	t_node	*node;
	int		menor;
	int		min_value;

	if (!list_a || !list_b || !(*list_a)->top)
		return ;
	ft_index(list_a);
	node = (*list_a)->top;
	menor = 0;
	min_value = node->value;
	while (node)
	{
		if (node->value < min_value)
		{
			menor = node->index;
			min_value = node->value;
		}
		node = node->next;
	}
	ft_check_four(list_a, list_b, &menor);
}

static void	ft_check_five(t_stack **list_a, t_stack **list_b, int *menor)
{
	if (*menor == 1)
		ft_swap_a(list_a);
	if (*menor == 2)
	{
		ft_rot_reverse_a(list_a);
		ft_rot_reverse_a(list_a);
		ft_rot_reverse_a(list_a);
	}
	if (*menor == 3)
	{
		ft_rot_reverse_a(list_a);
		ft_rot_reverse_a(list_a);
	}
	if (*menor == 4)
		ft_rot_reverse_a(list_a);
	ft_push_pb(list_a, list_b);
	ft_stack_ord_four(list_a, list_b);
	ft_push_pa(list_a, list_b);
}

void	ft_stack_ord_five(t_stack **list_a, t_stack **list_b)
{
	t_node	*node;
	int		menor;
	int		min_value;

	if (!list_a || !list_b || !(*list_a)->top)
		return ;
	ft_index(list_a);
	node = (*list_a)->top;
	menor = 0;
	min_value = node->value;
	while (node)
	{
		if (node->value < min_value)
		{
			menor = node->index;
			min_value = node->value;
		}
		node = node->next;
	}
	ft_check_five(list_a, list_b, &menor);
}
