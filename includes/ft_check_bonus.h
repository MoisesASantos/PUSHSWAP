/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_check_bonus.h                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 17:35:45 by mosantos          #+#    #+#             */
/*   Updated: 2025/09/05 16:08:10 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_CHECK_BONUS_H
# define FT_CHECK_BONUS_H
# include  "./push_swap.h"

void	ft_swap(t_stack **list);
void	ft_swap_both(t_stack **list_a, t_stack **list_b);
void	ft_push_a(t_stack **a, t_stack **b);
void	ft_push_b(t_stack **a, t_stack **b);
void	ft_rotate(t_stack **list);
void	ft_rotate_both(t_stack **list_a, t_stack **list_b);
void	ft_rot_reverse(t_stack **list);
void	ft_rot_reverse_both(t_stack **list_a, t_stack **list_b);

#endif
