/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/21 18:59:05 by sizgi             #+#    #+#             */
/*   Updated: 2025/02/10 19:12:46 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_the_decision(va_list ap, char c)
{
	int	i;

	i = 0;
	if (c == 'c')
		i = ft_printf_int_putchar_fd(va_arg(ap, int));
	else if (c == 's')
		i = ft_printf_int_putstr_fd(va_arg(ap, char *));
	else if (c == 'p')
		i = ft_printf_putnbr_pointer_adress(va_arg(ap, size_t));
	else if (c == 'i' || c == 'd')
		i = ft_printf_int_putnbr_fd(va_arg(ap, int));
	else if (c == 'u')
		i = ft_printf_unsigned_int(va_arg(ap, unsigned int));
	else if (c == 'x')
		i = ft_printf_putnbr_hexa_lower(va_arg(ap, unsigned int));
	else if (c == 'X')
		i = ft_printf_putnbr_hexa_upper(va_arg(ap, unsigned int));
	else if (c == '%')
		i = ft_printf_int_putchar_fd('%');
	return (i);
}

int	ft_printf(const char *format, ...)
{
	int		i;
	va_list	ap;
	int		save;

	i = 0;
	save = 0;
	if (format == NULL)
		return (-1);
	va_start(ap, format);
	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			i++;
			save = save + ft_the_decision(ap, format[i]);
		}
		else
		{
			ft_printf_int_putchar_fd(format[i]);
			save++;
		}
		i++;
	}
	va_end(ap);
	return (save);
}
