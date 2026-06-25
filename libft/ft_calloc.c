/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/10 13:46:06 by sizgi             #+#    #+#             */
/*   Updated: 2024/09/25 14:48:06 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*m;
	size_t	sum;

	if (nmemb != 0 && ((nmemb * size) / nmemb != size))
		return (NULL);
	sum = nmemb * size;
	m = malloc(sum);
	if (!m)
		return (NULL);
	ft_bzero(m, sum);
	return (m);
}
/* 
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

int	main(void)
{
	size_t nmemb = -99;
	size_t size = -9;
	char *ptr;

	size_t nmemb2 = -99;
	size_t size2 = -9;
	char *ptr2;
	// printf("%lu", nmemb);
	ptr = (char *)ft_calloc(nmemb, size);
	ptr2 = (char *)calloc(nmemb2, size2);
	printf("|%s|\n", ptr);
	printf("|%s|\n", ptr2);

	free(ptr);
	free(ptr2);
	return (0);
} */