/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/05 16:47:05 by sizgi             #+#    #+#             */
/*   Updated: 2024/09/25 14:47:48 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*ptr;

	ptr = s;
	while (n > 0)
	{
		*ptr++ = '\0';
		n--;
	}
}
/* 
#include <strings.h>
#include <stdio.h>
int	main(void)
{
	char *s = NULL;
	char *ka = NULL;
	ft_bzero(s, 6*sizeof(char));
	bzero(ka, 6*sizeof(char))
	printf("orjinal: %s\n", ka);

	printf("benim: %s", s);
	return (0);
}
 */