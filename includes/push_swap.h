/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 15:25:53 by mosantos          #+#    #+#             */
/*   Updated: 2025/09/02 15:04:44 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include "./libft/libft.h"

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}			t_node;

typedef struct s_stack
{
	t_node	*top;
	t_node	*bottom;
	int		size;
}		t_stack;

typedef struct s_chunk
{
	int	start;
	int	end;
	int	rest;
	int	base;
	int	total;
	int	size;
	int	mid;
	int	pushed;
	int	pos_top;
	int	pos_bottom;
}		t_chunk;

void	ft_error(void);
void	ft_free_stack(t_stack *list);
void	ft_free_and_error(t_stack *list);
void	ft_swap_a(t_stack **list);
void	ft_swap_b(t_stack **list);
void	ft_swap_ab(t_stack **list_a, t_stack **list_b);
void	ft_push_pa(t_stack **a, t_stack **b);
void	ft_push_pb(t_stack **a, t_stack **b);
void	ft_rotate_a(t_stack **list);
void	ft_rotate_b(t_stack **list);
void	ft_rotate_ab(t_stack **list_a, t_stack **list_b);
void	ft_rot_reverse_a(t_stack **list);
void	ft_rot_reverse_b(t_stack **list);
void	ft_rot_reverse_ab(t_stack **list_a, t_stack **list_b);
void	ft_addback_stack(t_stack **list, int value);
void	ft_index(t_stack **list);
void	ft_stack_ord_two(t_stack **a);
void	ft_stack_ord_three(t_stack **list);
void	ft_stack_ord_four(t_stack **list_a, t_stack **list_b);
void	ft_stack_ord_five(t_stack **list_a, t_stack **list_b);
void	ft_bigbang(t_stack **list_a, t_stack **list_b);
void	ft_copy(t_stack **list_a);
void	ft_push_back(t_stack **a, t_stack **b);
void	ft_check(t_stack **list_a, t_stack **list_b, t_chunk *ch);
void	ft_chunks(t_stack **list_a, t_stack **list_b, int n_chunk);
void	ft_handle_input(int argc, char **str, t_stack *list);
void	free_split(char **arr);
int		ft_max(t_stack *b);
int		ft_last_element(t_stack *list);
int		ft_check_double(t_stack *list, int value);
int		ft_stack_sorted(t_stack *a);
t_node	*ft_new_node(int value);
t_node	*ft_lastnode_stack(t_stack *list);
t_stack	*ft_init_stack(void);

#endif
