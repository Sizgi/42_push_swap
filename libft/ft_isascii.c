/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/04 16:31:25 by sizgi             #+#    #+#             */
/*   Updated: 2024/09/20 12:23:12 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isascii(int c)
{
	return (c >= 0 && c <= 127);
}
/*
int	main(void)
{
	int	i;

	i = ft_isascii(2);
	if (i == 1)
		printf("given argument is an ascii value");
	else if (i == 0)
		printf("given argument is NOT an ascii value");
	else
		printf("i dont know, what is going on");
	return(0);
}
*/
