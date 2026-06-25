/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move_counts.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/02 16:11:51 by sizgi             #+#    #+#             */
/*   Updated: 2025/02/20 14:55:51 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	move_count(t_list **list)
{
	t_list	*temp;
	int		size;

	temp = *list;
	size = ft_lstsize(*list);
	while (temp != NULL)
	{
		if (temp->over == 1)
		{
			if (temp->stack == 'a')
				temp->move_count = temp->index;
			else
				temp->move_count = temp->index - 1;
		}
		else
		{
			if (temp->stack == 'a')
				temp->move_count = (size - temp->index) + 2;
			else
				temp->move_count = (size - temp->index) + 1;
		}
		temp = temp->next;
	}
}

void	move_count_to_target_and_target(t_list **lista, t_list **listb)
{
	t_list	*tempa;
	t_list	*tempb;
	int		max;
	int		min;
	int		temp_smaller;

	tempa = *lista;
	tempb = *listb;
	max = max_val(listb);
	min = min_val(listb);
	temp_smaller = min;
	while (tempa != NULL)
	{
		if (tempa->first_val_pos > max || tempa->first_val_pos < min)
			move_count_to_t_t_1(tempa, tempb, max);
		else
			move_count_to_t_t_2(tempa, tempb, temp_smaller);
		tempa->move_to_target = tempa->move_count + tempa->target->move_count;
		if (tempa->over == tempa->target->over)
			move_count_to_t_t_3(tempa);
		tempa = tempa->next;
		tempb = *listb;
		temp_smaller = min;
	}
}

void	move_and_push(t_list **lista, t_list **listb)
{
	t_list	*tempa;
	t_list	*pick;
	int		i;

	tempa = *lista;
	i = 10000;
	while (tempa != NULL)
	{
		if (tempa->move_to_target < i)
		{
			pick = tempa;
			i = tempa->move_to_target;
		}
		tempa = tempa->next;
	}
	while (pick)
	{
		i = move_and_push_part_2(lista, listb, pick);
		if (i == 1)
			break ;
	}
}

int	move_and_push_part_2(t_list **lista, t_list **listb, t_list *pick)
{
	int	break_con;

	break_con = 0;
	if ((pick->over == 1 && pick->index != 1) && (pick->target->over == 1
			&& pick->target->index != 1))
		ps_rr_rrr(lista, listb, 1);
	else if (pick->over == 1 && pick->index != 1)
		ps_ra_rb(lista, 0);
	else if (pick->target->over == 1 && pick->target->index != 1)
		ps_ra_rb(listb, 0);
	if ((pick->over != 1 && pick->index != 1) && (pick->target->over != 1
			&& pick->target->index != 1))
		ps_rr_rrr(lista, listb, 0);
	else if (pick->over != 1 && pick->index != 1)
		ps_rra_rrb(lista, 0);
	else if (pick->target->over != 1 && pick->target->index != 1)
		ps_rra_rrb(listb, 0);
	if (pick->index == 1 && pick->target->index == 1)
	{
		ps_pa_pb(lista, listb);
		break_con = 1;
	}
	return (break_con);
}
