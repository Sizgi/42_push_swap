/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/06 15:24:32 by sizgi             #+#    #+#             */
/*   Updated: 2025/02/10 19:57:09 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		c = c - ' ';
	return (c);
}

/*
int	main(void)
{
	int i = 0;
	//int k = 0;
	//char c = 'a';
	char p[40] = "Mahomes is a bitch like his br0th3r!";

	while(p[i] != '\0')
	{
		printf("%c", p[i]);
		i++;
	}
	printf("\n");
	i = 0;
	while(p[i] != '\0')
	{
		//printf("%c", p[i]);
		printf("%c", ft_toupper(p[i]));
		i++;
	}
	return (0);
}*/
