/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/10 14:53:08 by sizgi             #+#    #+#             */
/*   Updated: 2025/02/17 12:37:57 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ps_rr_rrr(t_list **lista, t_list **listb, int choice)
{
	if (choice == 1)
	{
		ps_ra_rb(lista, 1);
		ps_ra_rb(listb, 1);
		ft_printf("rr\n");
	}
	else
	{
		ps_rra_rrb(lista, 1);
		ps_rra_rrb(listb, 1);
		ft_printf("rrr\n");
	}
}

void	list_over_under(t_list **list)
{
	t_list	*temp;
	int		size;
	int		even;

	temp = *list;
	size = ft_lstsize(*list) / 2;
	even = ft_lstsize(*list) % 2;
	while (temp != NULL)
	{
		if (even == 0 && temp->index <= (size + 1))
			temp->over = 1;
		else if (temp->index <= size)
			temp->over = 1;
		else
			temp->over = 0;
		temp = temp->next;
	}
}

void	free_a(t_list **lista)
{
	t_list	*tempa;
	t_list	*temp2;

	tempa = *lista;
	while (tempa != NULL)
	{
		temp2 = tempa->next;
		free(tempa);
		tempa = temp2;
	}
	*lista = NULL;
}

int	same_value_check(t_list **lista)
{
	t_list	*temp;
	t_list	*temp2;

	temp = *lista;
	while (temp->next != NULL)
	{
		temp2 = temp->next;
		while (temp2 != NULL)
		{
			if (temp->value == temp2->value)
				return (1);
			temp2 = temp2->next;
		}
		temp = temp->next;
	}
	return (0);
}

void	first_value_order(t_list **list)
{
	int		i;
	t_list	*temp;
	t_list	*temp2;

	temp = *list;
	temp2 = *list;
	i = 1;
	while (temp != NULL)
	{
		while (temp2 != NULL)
		{
			if (temp->value > temp2->value)
				i++;
			temp2 = temp2->next;
		}
		temp2 = *list;
		temp->first_val_pos = i;
		temp = temp->next;
		i = 1;
	}
}
