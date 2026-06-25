/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/04 16:35:43 by sizgi             #+#    #+#             */
/*   Updated: 2024/09/20 18:04:39 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isprint(int c)
{
	return (c >= ' ' && c <= '~');
}
/*
int	main(void)
{
	int	i;

	i = ft_isprint(32);
	if (i == 1)
		printf("given argument is a printable value");
	else if (i == 0)
		printf("given argument is NOT a printable value");
	else
		printf("i dont know, what is going on");
	return(0);
}
*/
