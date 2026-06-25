/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/06 16:19:24 by sizgi             #+#    #+#             */
/*   Updated: 2024/09/25 14:50:59 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		c = c + ' ';
	return (c);
}
/*
int	main(void)
{
	int i = 0;
	//int k = 0;
	//char c = 'a';
	char p[40] = "mAHOMES IS A BITCH LIKE HIS bR0th3r!";
	while(p[i] != '\0')
	{
		//printf("%c", p[i]);
		printf("%c", ft_tolower(p[i]));
		i++;
	}
	return (0);
}*/
