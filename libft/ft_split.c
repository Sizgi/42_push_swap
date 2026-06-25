/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/13 17:29:56 by sizgi             #+#    #+#             */
/*   Updated: 2025/02/15 16:25:43 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	word_count(char const *s, char c)
{
	int	i;
	int	w;

	i = 0;
	w = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c)
		{
			w++;
			while (s[i] != c && s[i] != '\0')
				i++;
		}
		else
			i++;
	}
	return (w);
}

static int	word_len(char const *s, char c)
{
	int	len;

	len = 0;
	while (*s != c && *s != '\0')
	{
		s++;
		len++;
	}
	return (len);
}

static char	**split_free(char **m, int i)
{
	while (i > 0)
	{
		free(m[i]);
		i--;
	}
	free(m[0]);
	free(m);
	return (NULL);
}

static char	**splitter(char const *s, char c, int i, int j)
{
	int		len;
	char	**m;

	m = malloc(((word_count(s, c)) + 1) * sizeof(char *));
	if (!m)
		return (NULL);
	while (*s != '\0')
	{
		if (*s != c)
		{
			len = word_len(s, c);
			m[i] = malloc((len + 1) * sizeof(char));
			if (!m[i])
				return (split_free(m, i));
			j = 0;
			while (len-- > 0)
				m[i][j++] = *s++;
			m[i][j] = '\0';
			i++;
		}
		else
			s++;
	}
	m[i] = NULL;
	return (m);
}

char	**ft_split(char const *s, char c)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	if (s == NULL)
		return (NULL);
	return (splitter(s, c, i, j));
}
/* 
#include <stdio.h>

int	main(void)
{
	char const str[] = "hallo wie gehts dir";
	char split = ' ';
	char **m;
	int i = 0;

	// char const *k;
	// k = NULL;
	//k = NULL;
	// char *p;
	// p = NULL;
	m = ft_split(str, split);
	if(!m)
	{	
		printf("null");
		return(0);
	}	
	while (m[i])
	{
		printf("%s\n", m[i]);
		i++;
	}
	return(0);
} */
