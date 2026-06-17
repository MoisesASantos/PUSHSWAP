/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotateReverse_operations.c                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 19:31:33 by mosantos          #+#    #+#             */
/*   Updated: 2025/08/22 17:41:50 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	ft_rot_reverse_a(t_stack **list)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	if ((*list)->size == 1 || !list || !(*list)->top)
		return ;
	first = (*list)->top;
	second = (*list)->bottom;
	third = (*list)->bottom->prev;
	second->next = first;
	second->prev = NULL;
	first->prev = second;
	third->next = NULL;
	(*list)->top = second;
	(*list)->bottom = third;
	ft_printf("rra\n");
}

void	ft_rot_reverse_b(t_stack **list)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	if ((*list)->size == 1 || !list || !(*list)->top)
		return ;
	first = (*list)->top;
	second = (*list)->bottom;
	third = (*list)->bottom->prev;
	second->next = first;
	second->prev = NULL;
	first->prev = second;
	third->next = NULL;
	(*list)->top = second;
	(*list)->bottom = third;
	ft_printf("rrb\n");
}

static void	ft_rrot_reverse_a(t_stack **list)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	if ((*list)->size == 1 || !list || !(*list)->top)
		return ;
	first = (*list)->top;
	second = (*list)->bottom;
	third = (*list)->bottom->prev;
	second->next = first;
	second->prev = NULL;
	first->prev = second;
	third->next = NULL;
	(*list)->top = second;
	(*list)->bottom = third;
}

static void	ft_rrot_reverse_b(t_stack **list)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	if ((*list)->size == 1 || !list || !(*list)->top)
		return ;
	first = (*list)->top;
	second = (*list)->bottom;
	third = (*list)->bottom->prev;
	second->next = first;
	second->prev = NULL;
	first->prev = second;
	third->next = NULL;
	(*list)->top = second;
	(*list)->bottom = third;
}

void	ft_rot_reverse_ab(t_stack **list_a, t_stack **list_b)
{
	ft_rrot_reverse_a(list_a);
	ft_rrot_reverse_b(list_b);
	ft_printf("rrr\n");
}
