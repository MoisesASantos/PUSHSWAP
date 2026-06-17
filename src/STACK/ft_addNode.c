/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_addNode.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 19:26:55 by mosantos          #+#    #+#             */
/*   Updated: 2025/09/02 13:12:44 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

t_node	*ft_new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->index = 0;
	node->next = NULL;
	node->prev = NULL;
	return (node);
}

void	ft_addback_stack(t_stack **list, int value)
{
	t_node	*node;

	node = ft_new_node(value);
	if (!(*list)->top)
	{
		(*list)->top = node;
		(*list)->bottom = node;
	}
	else
	{
		(*list)->bottom->next = node;
		node->prev = (*list)->bottom;
		(*list)->bottom = node;
	}
	(*list)->size++;
}

int	ft_max(t_stack *b)
{
	t_node	*node;
	int		max;

	if (!b || !b->top)
		return (-1);
	node = b->top;
	max = node->index;
	while (node)
	{
		if (node->index > max)
			max = node->index;
		node = node->next;
	}
	return (max);
}

int	ft_last_element(t_stack *list)
{
	int	last;

	if (!list || !list->top)
		return (-1);
	last = list->bottom->index;
	return (last);
}

void	ft_index(t_stack **list)
{
	t_node	*node;
	int		i;

	i = 0;
	if (!list)
		return ;
	if (!(*list)->top)
		return ;
	node = (*list)->top;
	while (node)
	{
		node->index = i;
		i++;
		node = node->next;
	}
}
