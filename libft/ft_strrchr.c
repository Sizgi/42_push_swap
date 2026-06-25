/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/07 16:58:49 by sizgi             #+#    #+#             */
/*   Updated: 2024/09/25 14:28:46 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	j;
	size_t	i;
	char	*ptr;

	ptr = (char *)s;
	j = ft_strlen(s);
	i = j;
	while (j-- > 0)
	{
		if (ptr[j] == (unsigned char)c)
			return (&ptr[j]);
	}
	if ((unsigned char)c == '\0')
		return (&ptr[i]);
	return (NULL);
}
/*
int	main(void)
{
	const char bsp[] = "Bilmeyorem Q@rdesh!!";
	printf("%s\n", bsp);
	char *funk = ft_strrchr(bsp, ('e' + 256));
	char *funk_1 = ft_strrchr(bsp, '@');
	printf("%s\n", funk);
	printf("%s\n", funk_1);
	return (0);
}*/
