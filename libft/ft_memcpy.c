/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/05 18:16:25 by sizgi             #+#    #+#             */
/*   Updated: 2025/02/13 13:43:36 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	const char	*ptrs;
	char		*ptrd;
	size_t		i;

	i = 0;
	if (!dest && !src)
		return (NULL);
	ptrd = (char *)dest;
	ptrs = (const char *)src;
	while (n > 0)
	{
		ptrd[i] = ptrs[i];
		n--;
		i++;
	}
	return (dest);
}

// #include <stdio.h>
// #include <string.h>

// int	main(void)
// {
// 	// char d[20] = "hallohallo";
// 	char *k;
// 	k = NULL;
// 	char *p;
// 	p = NULL;
// 	char s[20] = "HALLOHALLO";
// 	// char dorg[20] = "hallohallo";
// 	// char sorg[20] = "HALLOHALLO";
// 	ft_memcpy(s, p, 0*sizeof(char));
// 	memcpy(k, p, 0*sizeof(char));
// 	// printf("%s\n", k);
// 	//printf("%s\n", k);

// 	return (0);
// }