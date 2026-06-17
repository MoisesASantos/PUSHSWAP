/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/05 11:43:44 by mosantos          #+#    #+#             */
/*   Updated: 2025/09/05 15:32:13 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_check_bonus.h"

void	ft_swap(t_stack **list)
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
}

void	ft_swap_both(t_stack **list_a, t_stack **list_b)
{
	ft_swap(list_a);
	ft_swap(list_b);
}

void	ft_push_a(t_stack **a, t_stack **b)
{
	t_node	*tmp;

	if (!b || !(*b)->top)
		return ;
	tmp = (*b)->top;
	(*b)->top = tmp->next;
	if ((*b)->top)
		(*b)->top->prev = NULL;
	else
		(*b)->bottom = NULL;
	(*b)->size--;
	tmp->next = (*a)->top;
	if ((*a)->top)
		(*a)->top->prev = tmp;
	else
		(*a)->bottom = tmp;
	tmp->prev = NULL;
	(*a)->top = tmp;
	(*a)->size--;
}

void	ft_push_b(t_stack **a, t_stack **b)
{
	t_node	*tmp;

	if (!a || !(*a)->top)
		return ;
	tmp = (*a)->top;
	(*a)->top = tmp->next;
	if ((*a)->top)
		(*a)->top->prev = NULL;
	else
		(*a)->bottom = NULL;
	(*a)->size--;
	tmp->next = (*b)->top;
	if ((*b)->top)
		(*b)->top->prev = tmp;
	else
		(*b)->bottom = tmp;
	tmp->prev = NULL;
	(*b)->top = tmp;
	(*b)->size++;
}

void	ft_rotate(t_stack **list)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	if (!(*list)->top || (*list)->size == 1)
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
