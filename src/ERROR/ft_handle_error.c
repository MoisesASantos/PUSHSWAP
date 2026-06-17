/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_double_error.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 19:37:27 by mosantos          #+#    #+#             */
/*   Updated: 2025/08/19 19:37:30 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	ft_error(void)
{
	write(2, "Error\n", 6);
	exit(1);
}

void	ft_free_stack(t_stack *list)
{
	t_node	*node;
	t_node	*remove;

	node = list->top;
	while (node)
	{
		remove = node->next;
		free(node);
		node = remove;
	}
	free(list);
}

void	ft_free_and_error(t_stack *list)
{
	ft_free_stack(list);
	ft_error();
}

void	free_split(char **arr)
{
	int	i;

	i = 0;
	while (arr[i])
		free(arr[i++]);
	free(arr);
}

int	ft_check_double(t_stack *list, int value)
{
	t_node	*node;

	node = list->top;
	while (node)
	{
		if (node->value == value)
			return (1);
		node = node->next;
	}
	return (0);
}
