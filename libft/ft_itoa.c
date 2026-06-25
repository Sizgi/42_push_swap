/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/14 12:29:51 by sizgi             #+#    #+#             */
/*   Updated: 2024/09/25 16:14:15 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	int_len(int n)
{
	int	i;

	if (n < 0)
		n = n * (-1);
	i = 0;
	if (n == 0)
		return ((i + 1));
	while (n > 0)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

static char	ft_putnbr(int n, int len)
{
	char	c;
	int		power;

	power = 1;
	while (len > 1)
	{
		power = power * 10;
		len--;
	}
	if (n > 0)
		n = n / power;
	if (n >= 10)
		n = n % 10;
	c = n + '0';
	return (c);
}

static char	*prince_of_itoa(int n, int len, int i)
{
	char	*m;

	if (n < 0)
	{
		m = malloc((len + 2) * sizeof(char));
		if (!m)
			return (NULL);
		m[i++] = '-';
		n = n * (-1);
	}
	else
	{
		m = malloc((len + 1) * sizeof(char));
		if (!m)
			return (NULL);
	}
	while (len > 0)
		m[i++] = ft_putnbr(n, len--);
	m[i] = '\0';
	return (m);
}

char	*ft_itoa(int n)
{
	int	i;
	int	len;

	i = 0;
	if (n == -2147483648)
		return (ft_strdup("-2147483648"));
	len = int_len(n);
	return (prince_of_itoa(n, len, i));
}
/* 
#include <stdio.h>

int	main(void)
{
	int a = -12143;

	printf("%s", ft_itoa(a));
	return (0);
} */