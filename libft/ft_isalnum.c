/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/04 11:22:57 by sizgi             #+#    #+#             */
/*   Updated: 2024/09/25 14:48:25 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isalnum(int c)
{
	return (((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) || (c >= '0'
			&& c <= '9'));
}
/*
int	main(void)
{
	int	i;

	i = ft_isalnum(32);
	if (i == 1)
		printf("given argument is an alnum value");
	else if (i == 0)
		printf("given argument is NOT an alnum value");
	else
		printf("i dont know, what is going on");
	return(0);
}
*/
