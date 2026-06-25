/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/04 11:15:31 by sizgi             #+#    #+#             */
/*   Updated: 2024/09/20 18:09:06 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isalpha(int c)
{
	return ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'));
}
/*
int	main(void)
{
	int i;
	i = ft_isalpha(2);
	if(argc == 1)
	{
		if (i == 1)
			printf("given argument is an alphabetical value");
		else if (i == 0)
			printf("given argument is NOT an alphabetical value");
		else
			printf("i dont know, what is going on");
	}
	return (0);
}*/
