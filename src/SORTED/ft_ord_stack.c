/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ord_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 19:29:05 by mosantos          #+#    #+#             */
/*   Updated: 2025/09/02 13:18:20 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

int	ft_stack_sorted(t_stack *a)
{
	t_node	*node;

	if (!a || !a->top)
		return (1);
	node = a->top;
	while (node->next != NULL)
	{
		if (node->value > node->next->value)
			return (0);
		node = node->next;
	}
	return (1);
}

void	ft_bigbang(t_stack **list_a, t_stack **list_b)
{
	if ((*list_a)->size == 2)
		ft_stack_ord_two(list_a);
	else if ((*list_a)->size == 3)
		ft_stack_ord_three(list_a);
	else if ((*list_a)->size == 4)
		ft_stack_ord_four(list_a, list_b);
	else if ((*list_a)->size == 5)
		ft_stack_ord_five(list_a, list_b);
	else if ((*list_a)->size == 100)
		ft_chunks(list_a, list_b, 3);
	else if ((*list_a)->size == 500)
		ft_chunks(list_a, list_b, 8);
	else
		ft_chunks(list_a, list_b, 5);
	ft_push_back(list_a, list_b);
	while (!ft_stack_sorted(*list_a))
		ft_rot_reverse_a(list_a);
}
