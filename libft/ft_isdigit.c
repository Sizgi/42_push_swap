/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/04 11:19:15 by sizgi             #+#    #+#             */
/*   Updated: 2024/09/20 12:23:17 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isdigit(int c)
{
	return (c >= '0' && c <= '9');
}
/*
int	main(void)
{
	int	i;

	i = ft_isdigit(32);
	if (i == 1)
		printf("given argument is a digit value");
	else if (i == 0)
		printf("given argument is NOT a digit value");
	else
		printf("i dont know, what is going on");
	return(0);
}
*/
