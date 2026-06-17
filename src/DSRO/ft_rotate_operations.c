/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate_operations.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 19:31:16 by mosantos          #+#    #+#             */
/*   Updated: 2025/08/22 17:40:13 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	ft_rotate_a(t_stack **list)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	if ((*list)->size == 1 || !list || !(*list)->top)
		return ;
	first = (*list)->top;
	second = (*list)->top->next;
	third = (*list)->bottom;
	if (second)
		second->prev = NULL;
	(*list)->top = second;
	first->next = NULL;
	first->prev = third;
	third->next = first;
	(*list)->bottom = first;
	ft_printf("ra\n");
}

void	ft_rotate_b(t_stack **list)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	if ((*list)->size == 1 || !list || !(*list)->top)
		return ;
	first = (*list)->top;
	second = (*list)->top->next;
	third = (*list)->bottom;
	if (second)
		second->prev = NULL;
	(*list)->top = second;
	first->next = NULL;
	first->prev = third;
	third->next = first;
	(*list)->bottom = first;
	ft_printf("rb\n");
}

static void	ft_rrotate_a(t_stack **list)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	if ((*list)->size == 1 || !list || !(*list)->top)
		return ;
	first = (*list)->top;
	second = (*list)->top->next;
	third = (*list)->bottom;
	if (second)
		second->prev = NULL;
	(*list)->top = second;
	first->next = NULL;
	first->prev = third;
	third->next = first;
	(*list)->bottom = first;
}

static void	ft_rrotate_b(t_stack **list)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	if ((*list)->size == 1 || !list || !(*list)->top)
		return ;
	first = (*list)->top;
	second = (*list)->top->next;
	third = (*list)->bottom;
	if (second)
		second->prev = NULL;
	(*list)->top = second;
	first->next = NULL;
	first->prev = third;
	third->next = first;
	(*list)->bottom = first;
}

void	ft_rotate_ab(t_stack **list_a, t_stack **list_b)
{
	ft_rrotate_a(list_a);
	ft_rrotate_b(list_b);
	ft_printf("rr\n");
}
