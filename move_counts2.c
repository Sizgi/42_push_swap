/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move_counts2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 15:55:37 by sizgi             #+#    #+#             */
/*   Updated: 2025/02/18 17:53:10 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	move_count_to_t_t_1(t_list *tempa, t_list *tempb, int max)
{
	while (tempb != NULL)
	{
		if (tempb->first_val_pos == max)
			tempa->target = tempb;
		tempb = tempb->next;
	}
}

void	move_count_to_t_t_2(t_list *tempa, t_list *tempb, int temp_smaller)
{
	while (tempb != NULL)
	{
		if (tempb->first_val_pos < tempa->first_val_pos
			&& tempb->first_val_pos >= temp_smaller)
		{
			temp_smaller = tempb->first_val_pos;
			tempa->target = tempb;
		}
		tempb = tempb->next;
	}
}

void	move_count_to_t_t_3(t_list *tempa)
{
	if (tempa->move_count >= tempa->target->move_count)
		tempa->move_to_target = tempa->move_to_target
			- tempa->target->move_count;
	else if (tempa->move_count <= tempa->target->move_count)
		tempa->move_to_target = tempa->move_to_target - tempa->move_count;
}
