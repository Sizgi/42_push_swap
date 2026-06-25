/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   argument_control.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/12 13:05:08 by sizgi             #+#    #+#             */
/*   Updated: 2025/02/18 11:57:55 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	space_and_sign_2(int *space, int *sign)
{
	*space = 1;
	*sign = 0;
}

int	space_and_sign(char *arg, int sign, int space, int *arg_form)
{
	int	i;

	i = 0;
	if (arg[i] == '\0')
		return (-1);
	while (arg[i] != '\0')
	{
		if (arg[i] >= '0' && arg[i] <= '9')
			space = 0;
		else if (arg[i] == ' ')
		{
			*arg_form = 1;
			if ((space == 1 && sign == 1))
				return (-1);
			space_and_sign_2(&space, &sign);
		}
		else if (arg[i] == '-' || arg[i] == '+')
		{
			if (sign == 1 || (i > 0 && space == 0))
				return (-1);
			sign = 1;
		}
		i++;
	}
	return (0);
}

int	valid_arg_check(char **arg, int *arg_form)
{
	int	i;
	int	count;
	int	sign;
	int	space;

	sign = 0;
	space = 1;
	count = 0;
	while (arg[count] != NULL)
	{
		i = 0;
		while (arg[count][i] != '\0')
		{
			if ((arg[count][i] >= 48 && arg[count][i] <= 57)
				|| arg[count][i] == ' ' || arg[count][i] == '+'
				|| arg[count][i] == '-')
				i++;
			else
				return (-1);
		}
		if (space_and_sign(arg[count], sign, space, arg_form) < 0)
			return (-1);
		count++;
	}
	return (0);
}

char	**split_free_ps(char **m)
{
	int	i;

	i = 0;
	while (m[i] != NULL)
	{
		free(m[i]);
		i++;
	}
	free(m);
	return (NULL);
}

int	special_cases(t_list **lista, t_list **listb)
{
	if (same_value_check(lista) == 1)
		return (1);
	else if (order_check_a(lista) == 1)
		return (2);
	else if (ft_lstsize(*lista) == 5)
	{
		five_arguments(lista, listb);
		return (2);
	}
	else if (ft_lstsize(*lista) == 3)
	{
		three_arguments(lista);
		return (2);
	}
	else if (ft_lstsize(*lista) == 2)
	{
		ps_sa_sb(lista);
		return (2);
	}
	return (0);
}
