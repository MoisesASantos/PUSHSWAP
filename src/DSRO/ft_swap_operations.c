/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap_operations.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 19:31:05 by mosantos          #+#    #+#             */
/*   Updated: 2025/08/22 17:38:47 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	ft_swap_a(t_stack **list)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	if ((*list)->size == 1 || !list || !(*list)->top)
		return ;
	first = (*list)->top;
	second = (*list)->top->next;
	third = second->next;
	second->next = first;
	second->prev = NULL;
	first->prev = second;
	first->next = third;
	if (third)
		third->prev = first;
	if ((*list)->size == 2)
		(*list)->bottom = first;
	(*list)->top = second;
	ft_printf("sa\n");
}

void	ft_swap_b(t_stack **list)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	if ((*list)->size == 1 || !list || !(*list)->top)
		return ;
	first = (*list)->top;
	second = (*list)->top->next;
	third = second->next;
	second->next = first;
	second->prev = NULL;
	first->prev = second;
	first->next = third;
	if (third)
		third->prev = first;
	if ((*list)->size == 2)
		(*list)->bottom = first;
	(*list)->top = second;
	ft_printf("sb\n");
}

void	ft_swap_ab(t_stack **list_a, t_stack **list_b)
{
	ft_swap_a(list_a);
	ft_swap_b(list_b);
}
