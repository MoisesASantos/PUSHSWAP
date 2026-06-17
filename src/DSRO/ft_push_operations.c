/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push_operations.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 19:30:53 by mosantos          #+#    #+#             */
/*   Updated: 2025/08/22 17:38:15 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include  "../../includes/push_swap.h"

void	ft_push_pa(t_stack **a, t_stack **b)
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
	write(1, "pa\n", 3);
}

void	ft_push_pb(t_stack **a, t_stack **b)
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
	write(1, "pb\n", 3);
}
