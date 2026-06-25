/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/06 18:06:14 by sizgi             #+#    #+#             */
/*   Updated: 2024/09/24 13:55:39 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	src_l;
	size_t	r_l;

	src_l = 0;
	while (src[src_l] != '\0')
		src_l++;
	r_l = src_l;
	if (size == 0)
		return (r_l);
	src_l = 0;
	while (src[src_l] != '\0' && (size) > 1)
	{
		dst[src_l] = src[src_l];
		size--;
		src_l++;
	}
	if (size > 0)
		dst[src_l] = '\0';
	return (r_l);
}
/*
int	main(void)
{
	char s[25] ="HEAMINAKOYUM";
	char d[] ="heaminakoyum";
	printf("%s\n", d);
	size_t amk = ft_strlcpy(d, s, 5*sizeof(char));
	printf("%zu\n", amk);
	printf("%s", d);
}*/
