/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_start_stack.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 16:30:41 by mosantos          #+#    #+#             */
/*   Updated: 2025/08/22 17:27:18 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static long long	parse_digits(const char *nptr, int sign, int *error_flag)
{
	long long	result;
	int			digit;

	result = 0;
	while (ft_isdigit(*nptr))
	{
		digit = *nptr - '0';
		if (sign == 1 && result > (INT_MAX - digit) / 10)
			return (*error_flag = 1, 0);
		if (sign == -1 && result > ((long long)
				INT_MAX + 1 - digit) / 10)
			return (*error_flag = 1, 0);
		result = result * 10 + digit;
		nptr++;
	}
	if (*nptr != '\0')
		return (*error_flag = 1, 0);
	return (result * sign);
}

static long long	ft_atoll(const char *nptr, int *error_flag)
{
	int	sign;

	sign = 1;
	if (!nptr)
		ft_error();
	while (*nptr == 32 || (*nptr >= 9 && *nptr <= 13))
		nptr++;
	if (*nptr == '+' || *nptr == '-')
	{
		if (*nptr == '-')
			sign = -1;
		nptr++;
	}
	if (!ft_isdigit(*nptr))
		return (*error_flag = 1, 0);
	return (parse_digits(nptr, sign, error_flag));
}

t_stack	*ft_init_stack(void)
{
	t_stack	*stack;

	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (NULL);
	stack->top = NULL;
	stack->bottom = NULL;
	stack->size = 0;
	return (stack);
}

static void	process_split(char *arg, t_stack *list)
{
	char	**numbers;
	int		value;
	int		j;
	int		error;

	error = 0;
	numbers = ft_split(arg, ' ');
	j = 0;
	while (numbers[j] != NULL)
	{
		value = ft_atoll(numbers[j], &error);
		if (error || ft_check_double(list, value))
		{
			free_split(numbers);
			ft_free_and_error(list);
		}
		ft_addback_stack(&list, value);
		j++;
	}
	j = 0;
	while (numbers[j])
		free(numbers[j++]);
	free(numbers);
}

void	ft_handle_input(int argc, char **str, t_stack *list)
{
	int	value;
	int	i;
	int	error;

	i = 1;
	while (i < argc)
	{
		error = 0;
		if (ft_strchr(str[i], ' '))
			process_split(str[i], list);
		else
		{
			value = ft_atoll(str[i], &error);
			if (error || ft_check_double(list, value))
				ft_free_and_error(list);
			ft_addback_stack(&list, value);
		}
		i++;
	}
}
