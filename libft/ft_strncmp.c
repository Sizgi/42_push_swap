/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/07 17:59:23 by sizgi             #+#    #+#             */
/*   Updated: 2024/09/25 14:15:57 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t			i;
	unsigned char	*ptr1;
	unsigned char	*ptr2;

	ptr1 = (unsigned char *)s1;
	ptr2 = (unsigned char *)s2;
	i = 0;
	while (i < n)
	{
		if (ptr1[i] != ptr2[i] || ptr1[i] == '\0' || ptr2[i] == '\0')
			return (ptr1[i] - ptr2[i]);
		i++;
	}
	return (0);
}
/* 
int	main(void)
{
	const char bir[] = "agri daginin eteginde";
	const char iki[] = "agri daginin etekinde";
	int i = ft_strncmp(bir, iki, 5);
	int ii = ft_strncmp(bir, iki, 17);
	printf("%d\n", i);
	printf("%d\n", ii);
	return (0);
} */