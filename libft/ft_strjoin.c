/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/11 15:06:07 by sizgi             #+#    #+#             */
/*   Updated: 2024/09/25 14:12:38 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
	{
		i++;
	}
	return (i);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	int		i;
	int		j;
	char	*m;

	if (s1 == NULL || s2 == NULL)
		return (NULL);
	i = strlen(s1);
	j = strlen(s2);
	m = malloc((i + j + 1) * sizeof(char));
	if (!m)
		return (NULL);
	i = 0;
	j = 0;
	while (s1[i] != '\0')
	{
		m[i] = s1[i];
		i++;
	}
	while (s2[j] != '\0')
		m[i++] = s2[j++];
	m[i] = '\0';
	return (m);
}
/* #include <stdio.h>
int	main(void)
{
	char const *p1 = "1234";
	char const *p2 = "6789";
	printf("%s", ft_strjoin(p1, p2));
	return (0);
} */