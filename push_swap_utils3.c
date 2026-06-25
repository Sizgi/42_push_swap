/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils3.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/10 14:59:13 by sizgi             #+#    #+#             */
/*   Updated: 2025/02/17 13:39:26 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	max_val(t_list **list)
{
	t_list	*temp;
	int		temp_max;

	temp_max = 0;
	temp = *list;
	while (temp != NULL)
	{
		if (temp->first_val_pos > temp_max)
			temp_max = temp->first_val_pos;
		temp = temp->next;
	}
	return (temp_max);
}

int	min_val(t_list **list)
{
	t_list	*temp;
	int		temp_min;

	temp = *list;
	temp_min = max_val(list);
	while (temp != NULL)
	{
		if (temp->first_val_pos < temp_min)
			temp_min = temp->first_val_pos;
		temp = temp->next;
	}
	return (temp_min);
}

int	ft_lstsize(t_list *lst)
{
	int	i;

	i = 0;
	while (lst != NULL)
	{
		i++;
		lst = lst->next;
	}
	return (i);
}

int	order_check_a(t_list **lista)
{
	t_list	*temp;

	temp = *lista;
	while (temp->next != NULL)
	{
		if (temp->value < temp->next->value)
			temp = temp->next;
		else
			return (0);
	}
	return (1);
}

void	push_a(t_list **lista, t_list **listb)
{
	t_list	*tempb;

	tempb = *listb;
	while (tempb != NULL)
	{
		ps_pa_pb(listb, lista);
		tempb = *listb;
	}
}
