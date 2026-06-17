/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 15:32:52 by mosantos          #+#    #+#             */
/*   Updated: 2025/09/02 13:05:36 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./includes/push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;

	if (argc == 1 || (argc == 2 && !argv[1][0]))
		return (1);
	a = ft_init_stack();
	ft_handle_input(argc, argv, a);
	b = ft_init_stack();
	if (!ft_stack_sorted(a))
	{
		ft_copy(&a);
		ft_bigbang(&a, &b);
	}
	ft_free_stack(a);
	ft_free_stack(b);
	return (0);
}
