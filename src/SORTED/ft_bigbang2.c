/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bigbang2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 12:25:44 by mosantos          #+#    #+#             */
/*   Updated: 2025/09/02 13:48:59 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include  "../../includes/push_swap.h"

static int	ft_bills_b(t_stack **list_b)
{
	t_node	*node;
	int		max;
	int		pos;
	int		i;

	node = (*list_b)->top;
	max = node->index;
	pos = 0;
	i = 0;
	while (node)
	{
		if (node->index > max)
		{
			max = node->index;
			pos = i;
		}
		i++;
		node = node->next;
	}
	return (pos);
}

static int	ft_cost_max_b(t_stack **b)
{
	int	pos;
	int	size;

	if (!b || !(*b)->top)
		return (-1);
	pos = ft_bills_b(b);
	size = (*b)->size;
	if (pos <= size / 2)
		return (1);
	else
		return (2);
}

static void	ft_analize(t_stack **a, t_stack **b)
{
	if ((*a)->top && (*a)->top->next)
	{
		while (ft_last_element(*a) < ft_max(*a)
			&& ft_last_element(*a) > ft_max(*b))
		{
			if (ft_cost_max_b(b) == 2)
				ft_rot_reverse_ab(a, b);
			else
				ft_rot_reverse_a(a);
		}
	}
}

static void	ft_put_top_b(t_stack **a, t_stack **b)
{
	int	i;

	i = ft_cost_max_b(b);
	if (!(*a)->top || !(*a)->top->next)
	{
		while ((*b)->top->index != ft_max(*b))
		{
			if (i == 1)
				ft_rotate_b(b);
			else
				ft_rot_reverse_b(b);
		}
	}
	else
	{
		while ((*b)->top->index != ft_max(*b) && ft_last_element(*a)
			< ft_max(*a) && (*b)->top->index < ft_last_element(*a))
		{
			if (i == 1)
				ft_rotate_b(b);
			else
				ft_rot_reverse_b(b);
		}
	}
}

void	ft_push_back(t_stack **a, t_stack **b)
{
	while ((*b)->top)
	{
		ft_analize(a, b);
		ft_put_top_b(a, b);
		ft_push_pa(a, b);
		if (((*b)->top && ft_max(*b) > (*a)->top->index)
			&& ft_cost_max_b(b) == 1)
			ft_rotate_ab(a, b);
		else if ((*b)->top && ft_max(*b) > (*a)->top->index)
			ft_rotate_a(a);
	}
}
