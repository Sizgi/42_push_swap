/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/11 13:24:00 by sizgi             #+#    #+#             */
/*   Updated: 2024/09/25 14:34:03 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	unsigned int	i;
	size_t			j;
	char			*m;

	i = 0;
	if (s == NULL)
		return (NULL);
	j = ft_strlen(s);
	if (start >= j || len == 0)
	{
		m = malloc(1 * sizeof(char));
		if (!m)
			return (0);
		*m = '\0';
		return (m);
	}
	if ((start + len) > j)
		len = j - start;
	m = malloc((len + 1) * sizeof(char));
	if (!m)
		return (0);
	while (s[i] != '\0' && len > i)
		m[i++] = s[start++];
	m[i] = '\0';
	return (m);
}
/*
int main (void)
{
	char const *str = "what is love, baby dont hurt me";
	unsigned int i = 6;
	size_t l = 7*sizeof(char);
	printf("%s", ft_substr(str, i, l));
	return (0);
}*/
