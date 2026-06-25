/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils5.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 15:30:43 by sizgi             #+#    #+#             */
/*   Updated: 2025/02/28 13:28:14 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	node_fall(char **args, t_list **lista, int arg_form, t_list *node)
{
	if (node)
		free(node);
	if (lista)
		free_a(lista);
	if (arg_form == 1)
		split_free_ps(args);
	exit(write(2, "Error\n", 6));
}

void	three_arguments_2(t_list *temp, t_list **list)
{
	if (temp->next->first_val_pos > temp->next->next->first_val_pos)
	{
		ps_sa_sb(list);
		ps_rra_rrb(list, 0);
	}
	else
		ps_ra_rb(list, 0);
}

void	three_arguments(t_list **list)
{
	t_list	*temp;
	int		min;
	int		max;
	int		a;

	temp = *list;
	min = min_val(list);
	max = max_val(list);
	a = order_check_a(list);
	if (a < 1 && temp->first_val_pos == min)
	{
		ps_rra_rrb(list, 0);
		ps_sa_sb(list);
	}
	else if (temp->first_val_pos == max)
		three_arguments_2(temp, list);
	else if (a < 1)
	{
		if (temp->first_val_pos < temp->next->first_val_pos)
			ps_rra_rrb(list, 0);
		else
			ps_sa_sb(list);
	}
}

void	five_arguments_2(t_list **lista, t_list **listb, int i)
{
	t_list	*temp;
	int		place;

	place = 0;
	temp = *lista;
	while (temp != NULL)
	{
		if (temp->first_val_pos == i)
			place = temp->index;
		temp = temp->next;
	}
	temp = *lista;
	while (temp->first_val_pos != i)
	{
		if (place < 4)
			ps_ra_rb(lista, 0);
		else
			ps_rra_rrb(lista, 0);
		if (i == 1 && order_check_a(lista) == 1)
			break ;
		temp = *lista;
	}
	if (i != 1 || order_check_a(lista) != 1)
		ps_pa_pb(lista, listb);
}

void	five_arguments(t_list **lista, t_list **listb)
{
	int	i;

	i = 1;
	while (i < 3)
	{
		five_arguments_2(lista, listb, i);
		if (i == 1 && order_check_a(lista))
			break ;
		i++;
	}
	if (i != 1)
	{
		three_arguments(lista);
		ps_pa_pb(listb, lista);
		ps_pa_pb(listb, lista);
	}
}
