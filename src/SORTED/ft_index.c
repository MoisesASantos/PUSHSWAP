/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_index.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 12:35:53 by mosantos          #+#    #+#             */
/*   Updated: 2025/09/02 13:27:05 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static void	ft_bubble_sort(int *arr, int size)
{
	int	temp;
	int	i;
	int	j;

	j = 0;
	while (j < size - 1)
	{
		i = 0;
		while (i < size - j - 1)
		{
			if (arr[i] > arr[i + 1])
			{
				temp = arr[i];
				arr[i] = arr[i + 1];
				arr[i + 1] = temp;
			}
			i++;
		}
		j++;
	}
}

static int	*ft_copy_values_to_array(t_stack *list_a)
{
	t_node	*aux;
	int		i;
	int		*arr;

	arr = malloc(sizeof(int) * list_a->size);
	if (!arr)
		return (NULL);
	aux = list_a->top;
	i = 0;
	while (aux)
	{
		arr[i++] = aux->value;
		aux = aux->next;
	}
	ft_bubble_sort(arr, list_a->size);
	return (arr);
}

static void	ft_assign_indexes(t_stack *list_a, int *arr)
{
	t_node	*aux;
	int		j;

	aux = list_a->top;
	while (aux)
	{
		j = 0;
		while (j < list_a->size)
		{
			if (aux->value == arr[j])
			{
				aux->index = j;
				break ;
			}
			j++;
		}
		aux = aux->next;
	}
}

void	ft_copy(t_stack **list_a)
{
	int	*arr;

	if (!list_a || !(*list_a)->top)
		return ;
	arr = ft_copy_values_to_array(*list_a);
	if (!arr)
		return ;
	ft_assign_indexes(*list_a, arr);
	free(arr);
}
