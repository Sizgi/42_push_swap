/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils6.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/17 12:37:11 by sizgi             #+#    #+#             */
/*   Updated: 2025/02/17 18:20:20 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ps_atoi(const char *nptr, int *arg_i)
{
	int		i;
	long	result;
	int		sign;
	long	max;

	max = 2147483647;
	i = 0;
	result = 0;
	sign = 1;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = sign * (-1);
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		result = result * 10 + (nptr[i] - '0');
		if ((result * sign > max) || (result * sign < -(max + 1)) || i > 10)
			*arg_i = -1;
		i++;
	}
	return (result * sign);
}

int	temp_check(char **temp)
{
	int	i;
	int	j;

	j = 0;
	i = 0;
	while (temp[i] != NULL)
	{
		if (temp[i][j] == '\0')
			return (-1);
		i++;
	}
	return (0);
}
