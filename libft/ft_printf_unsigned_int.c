/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_unsigned_int.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/20 15:32:38 by sizgi             #+#    #+#             */
/*   Updated: 2025/02/10 19:12:06 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_printf_unsigned_int(unsigned int n)
{
	int	nbr;
	int	i;

	i = 0;
	if (n >= 10)
	{
		i += ft_printf_unsigned_int((n / 10));
	}
	nbr = n % 10 + '0';
	write(1, &nbr, 1);
	i++;
	return (i);
}
