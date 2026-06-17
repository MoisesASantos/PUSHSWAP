/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_checker_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 17:35:14 by mosantos          #+#    #+#             */
/*   Updated: 2025/09/02 17:39:03 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_check_bonus.h"

int	ft_execute(t_stack **a, t_stack **b, char *move)
{
	if (ft_strncmp(move, "sa\n", 3) == 0)
		return (ft_swap(a), 1);
	else if (ft_strncmp(move, "sb\n", 3) == 0)
		return (ft_swap(b), 1);
	else if (ft_strncmp(move, "ss\n", 3) == 0)
		return (ft_swap_both(a, b), 1);
	else if (ft_strncmp(move, "pa\n", 3) == 0)
		return (ft_push_a(a, b), 1);
	else if (ft_strncmp(move, "pb\n", 3) == 0)
		return (ft_push_b(a, b), 1);
	else if (ft_strncmp(move, "ra\n", 3) == 0)
		return (ft_rotate(a), 1);
	else if (ft_strncmp(move, "rb\n", 3) == 0)
		return (ft_rotate(b), 1);
	else if (ft_strncmp(move, "rra\n", 4) == 0)
		return (ft_rot_reverse(a), 1);
	else if (ft_strncmp(move, "rrb\n", 4) == 0)
		return (ft_rot_reverse(b), 1);
	else if (ft_strncmp(move, "rr\n", 3) == 0)
		return (ft_rotate_both(a, b), 1);
	else if (ft_strncmp(move, "rrr\n", 4) == 0)
		return (ft_rot_reverse_both(a, b), 1);
	else
		return (-1);
}

void	ft_instructions(t_stack **a, t_stack **b)
{
	char	*move;
	int		check;

	check = 1;
	while (1)
	{
		move = get_next_line(0);
		if (!move)
			return ;
		check = ft_execute(a, b, move);
		if (check == -1)
		{
			write(2, "Error\n", 6);
			free(move);
			break ;
		}
		free(move);
		move = NULL;
	}
}

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;

	a = ft_init_stack();
	if (argc == 1 || (argc == 2 && !argv[1][0]))
		return (1);
	ft_handle_input(argc, argv, a);
	b = ft_init_stack();
	ft_instructions(&a, &b);
	if (ft_stack_sorted(a))
		ft_printf("OK\n");
	else
		ft_printf("KO\n");
	ft_free_stack(a);
	ft_free_stack(b);
	return (0);
}
