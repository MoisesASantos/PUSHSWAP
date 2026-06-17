/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils1_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/05 14:09:28 by mosantos          #+#    #+#             */
/*   Updated: 2025/09/05 15:32:31 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_check_bonus.h"

void	ft_rotate_both(t_stack **list_a, t_stack **list_b)
{
	ft_rotate(list_a);
	ft_rotate(list_b);
}

void	ft_rot_reverse(t_stack **list)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	if (!(*list)->top || (*list)->size == 1)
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

void	ft_rot_reverse_both(t_stack **list_a, t_stack **list_b)
{
	ft_rot_reverse(list_a);
	ft_rot_reverse(list_b);
}
