/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bigbang1.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 11:42:08 by mosantos          #+#    #+#             */
/*   Updated: 2025/09/02 13:39:02 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include  "../../includes/push_swap.h"

static int	find_top_position(t_stack *list, int start, int end)
{
	t_node	*aux;
	int		i;

	aux = list->top;
	i = 0;
	while (aux)
	{
		if (aux->index >= start && aux->index <= end)
			return (i);
		i++;
		aux = aux->next;
	}
	return (-1);
}

static int	find_bottom_position(t_stack *list, int start, int end)
{
	t_node	*node;
	int		i;

	node = list->bottom;
	i = 0;
	while (node)
	{
		if (node->index >= start && node->index <= end)
			return (i);
		i++;
		node = node->prev;
	}
	return (-1);
}

static void	ft_bills_a(t_stack *list_a, t_chunk *ch)
{
	ch->pos_top = find_top_position(list_a, ch->start, ch->end);
	ch->pos_bottom = find_bottom_position(list_a, ch->start, ch->end);
}

void	ft_check(t_stack **list_a, t_stack **list_b, t_chunk *ch)
{
	t_node	*aux;

	ch->mid = (ch->start + ch->end) / 2;
	ch->pushed = 0;
	while (ch->pushed < ch->end - ch->start + 1)
	{
		aux = (*list_a)->top;
		if (aux->index >= ch->start && aux->index <= ch->end)
		{
			ft_push_pb(list_a, list_b);
			if (aux->index < ch->mid)
				ft_rotate_b(list_b);
			ch->pushed++;
		}
		else
		{
			ft_bills_a(*list_a, ch);
			if (ch->pos_top <= ch->pos_bottom)
				ft_rotate_a(list_a);
			else
				ft_rot_reverse_a(list_a);
		}
	}
}

void	ft_chunks(t_stack **list_a, t_stack **list_b, int n_chunk)
{
	t_chunk	ch;
	int		i;

	ch.total = (*list_a)->size;
	ch.base = ch.total / n_chunk;
	ch.rest = ch.total % n_chunk;
	ch.start = 0;
	i = 0;
	while (i < n_chunk)
	{
		if (i < ch.rest)
			ch.size = ch.base + 1;
		else
			ch.size = ch.base;
		ch.end = ch.start + ch.size - 1;
		ft_check(list_a, list_b, &ch);
		ch.start = ch.end + 1;
		i++;
	}
}
