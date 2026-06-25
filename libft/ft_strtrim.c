/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/11 18:29:53 by sizgi             #+#    #+#             */
/*   Updated: 2024/09/25 17:13:15 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*ft_trim_malloc(char const *s1, int len, int j)
{
	int		i;
	char	*m;
	int		sum;

	sum = len - j;
	if (sum < 0)
		sum = 0;
	m = malloc((sum + 1) * sizeof(char));
	if (!m)
		return (0);
	i = 0;
	while (j < len)
	{
		m[i] = s1[j];
		i++;
		j++;
	}
	m[i] = '\0';
	return (m);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	j;
	size_t	k;
	size_t	len;

	if (!s1)
		return (NULL);
	len = ft_strlen(s1);
	i = 0;
	j = 0;
	if (!set)
		return (ft_trim_malloc(s1, len, j));
	while (s1[i++] != '\0')
	{
		k = 0;
		while (set[k] != '\0')
		{
			if (s1[j] == set[k])
				j++;
			if (s1[len - 1] == set[k])
				len--;
			k++;
		}
	}
	return (ft_trim_malloc(s1, len, j));
}
/* #include <stdio.h>

int	main(void)
{
	char const s1[] = "cccc c1112223311c ccc";
	char const set[] = "c";

	//printf("%s\n", s1);
	//printf("%s\n", set);
	printf("%s\n", ft_strtrim(s1, set));
	return(0);
}
 */