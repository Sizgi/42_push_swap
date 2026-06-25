/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/06 12:48:41 by sizgi             #+#    #+#             */
/*   Updated: 2024/09/24 14:43:10 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	char	*ptrs;
	char	*ptrd;
	size_t	i;

	i = 0;
	ptrs = (char *)src;
	ptrd = (char *)dest;
	if (ptrd == ptrs && n == 0)
		return (dest);
	if (&ptrd[i] < &ptrs[i])
	{
		while (n-- > 0)
		{
			ptrd[i] = ptrs[i];
			i++;
		}
		return (dest);
	}
	else if (&ptrd[i] > &ptrs[i])
	{
		while (n-- > 0)
			ptrd[n] = ptrs[n];
		return (dest);
	}
	return (dest);
}
/*
#include <string.h>

int	main(void)
{
	char d[] = "123456";
	char s[] = "abcdef";
	ft_memmove(d, s, 3*sizeof(char));
	memmove(d, s, 3*sizeof(char));
	printf("%s\n", d);
	printf("%s\n", d);
	return (0);
}*/
