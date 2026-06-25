/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/07 14:43:28 by sizgi             #+#    #+#             */
/*   Updated: 2024/09/25 14:49:50 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	char	*ptr;
	int		i;

	ptr = (char *)s;
	i = 0;
	while (ptr[i] != '\0')
	{
		if (ptr[i] == (unsigned char)c)
			return (&ptr[i]);
		i++;
	}
	if ((unsigned char)c == '\0')
		return (&ptr[i]);
	return (NULL);
}
/* int main(void)
{
	const char bsp[] = "Biakgff";
	printf("%s\n", bsp);
	char *funk = ft_strchr(bsp, '\0');
	printf("%s\n", funk);
	return (0);
} */
