/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/06 17:13:31 by sizgi             #+#    #+#             */
/*   Updated: 2024/09/25 14:07:41 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dst_l;
	size_t	src_l;
	size_t	i;

	dst_l = 0;
	src_l = 0;
	i = 0;
	while (src[src_l] != '\0')
		src_l++;
	if (size == 0)
		return (src_l);
	while (dst[dst_l] != '\0' && dst_l < size)
		dst_l++;
	if (dst_l == size)
		return (size + src_l);
	while (src[i] != '\0' && (dst_l + i) < (size - 1))
	{
		dst[dst_l + i] = src[i];
		i++;
	}
	if ((dst_l + i) < size)
		dst[dst_l + i] = '\0';
	return (dst_l + src_l);
}
/* 
#include <bsd/string.h>
#include <stdio.h>

int	main(void)
{
	char	s[12] = "HEAMINAKOYUM";
	size_t	amk;
	size_t	amp;

	// char d[12] = "heaminakoyum";
	// printf("%s\n", d);
	amk = ft_strlcat(0, s, 0);
	amp = strlcat(0, s, 0);
	printf("%zu\n", amk);
	printf("%zu\n", amp);
	// printf("%s", d);
}
 */