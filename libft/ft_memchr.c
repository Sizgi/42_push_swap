/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/09 13:00:36 by sizgi             #+#    #+#             */
/*   Updated: 2024/09/24 12:29:13 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*ptr;
	size_t			i;

	ptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		if (ptr[i] == (unsigned char)c)
			return ((void *)&ptr[i]);
		i++;
	}
	return (0);
}
/*
#include <string.h>

int	main(void)
{
	char *ptr[20] = "aaaaaaHkkkkkHaa";
	char *of = (char *)ft_memchr(ptr, 'H', 15*sizeof(char));
	printf("%s\n", of);
	char ptrr[20] = "aaaaaahkkkkkHaa";
	char *fo = (char *)memchr(ptrr, 'H', 15*sizeof(char));
	printf("%s\n", fo);
	return (0);
} */