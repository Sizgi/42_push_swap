/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/07 18:33:00 by sizgi             #+#    #+#             */
/*   Updated: 2024/09/24 18:07:40 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	n;
	int		j;
	char	*b;

	b = (char *)big;
	if (*little == '\0')
		return (b);
	i = 0;
	while (big[i] != '\0' && i < len)
	{
		j = 0;
		n = len;
		while (big[i] != '\0' && big[i + j] == little[j] && i + j < len)
		{
			if (little[j + 1] == '\0')
				return (&b[i]);
			j++;
			n--;
		}
		i++;
	}
	return (0);
}
/* int main(void)
{
	const char b[] = "aaabcabcd";
	const char l[] = "abcd";
	char *r = ft_strnstr(b, l, 9);//18*sizeof(char));
	char *o = strnstr(b, l, 9);
	printf("%s\n", r);
	printf("%s", o);
	return (0);
} */
