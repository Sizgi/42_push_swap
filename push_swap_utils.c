/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 17:01:52 by sizgi             #+#    #+#             */
/*   Updated: 2025/02/18 11:59:21 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*noder(int value)
{
	t_list	*new;

	new = (t_list *)malloc(sizeof(t_list));
	if (!new)
		return (NULL);
	new->value = value;
	new->stack = 'a';
	new->index = 1;
	new->next = NULL;
	return (new);
}

void	ps_rra_rrb(t_list **list, int rrr)
{
	t_list	*temp;
	t_list	*temp2;

	temp = *list;
	temp2 = *list;
	while (temp->next->next != NULL)
		temp = temp->next;
	temp2 = temp->next;
	temp->next = NULL;
	ps_lstadd_front(list, temp2);
	if (rrr == 0)
	{
		if (temp2->stack == 'a')
			ft_printf("rra\n");
		else
			ft_printf("rrb\n");
	}
	list_over_under(list);
	move_count(list);
}

void	ps_ra_rb(t_list **list, int rr)
{
	t_list	*temp;
	t_list	*temp2;

	temp = *list;
	temp2 = *list;
	if (temp->next)
		temp = temp->next;
	*list = temp;
	ps_lstadd_back(list, temp2);
	if (rr == 0)
	{
		if (temp->stack == 'a')
			ft_printf("ra\n");
		else
			ft_printf("rb\n");
	}
	list_over_under(list);
	move_count(list);
}

void	ps_pa_pb(t_list **list1, t_list **list2)
{
	t_list	*temp;
	t_list	*temp2;

	temp = *list1;
	temp2 = temp->next;
	*list1 = temp2;
	if (temp->stack == 'a')
	{
		temp->stack = 'b';
		ft_printf("pb\n");
	}
	else if (temp->stack == 'b')
	{
		temp->stack = 'a';
		ft_printf("pa\n");
	}
	ps_lstadd_front(list2, temp);
	list_over_under(list1);
	list_over_under(list2);
	move_count(list1);
	move_count(list2);
}

void	ps_sa_sb(t_list **list)
{
	t_list	*temp;
	t_list	*temp2;
	t_list	*temp3;

	temp3 = NULL;
	temp = *list;
	temp2 = temp->next;
	*list = temp2;
	temp->next = NULL;
	if (temp2->next != NULL)
	{
		temp3 = temp2->next;
		temp->next = temp3;
	}
	temp2->next = temp;
	list_pos(list);
	if (temp2->stack == 'a')
		ft_printf("sa\n");
	else if (temp2->stack == 'b')
		ft_printf("sb\n");
	list_over_under(list);
	move_count(list);
}
