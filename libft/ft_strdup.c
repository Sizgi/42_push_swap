/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/11 13:00:37 by sizgi             #+#    #+#             */
/*   Updated: 2024/09/25 12:39:45 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	int		i;
	int		j;
	char	*m;

	j = 0;
	i = 0;
	while (s[i] != '\0')
		i++;
	m = malloc((i + 1) * sizeof(char));
	if (!m)
		return (0);
	while (s[j] != '\0')
	{
		m[j] = s[j];
		j++;
	}
	m[j] = '\0';
	return (m);
}
/* 
#include <stdio.h>
#include <string.h>

int main (void)
{
	char str[] = "hellohell";
	char *s;
	s = NULL;
	char *c = str;

	printf("%s\n", ft_strdup(s));
	printf("%s", strdup(c));
	return (0);
} */