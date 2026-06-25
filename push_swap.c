/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 17:01:13 by sizgi             #+#    #+#             */
/*   Updated: 2025/02/28 13:27:01 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_swap(t_list **lista, t_list **listb)
{
	int	size;

	ps_pa_pb(lista, listb);
	ps_pa_pb(lista, listb);
	size = ft_lstsize(*lista);
	while (size > 0)
	{
		move_count_to_target_and_target(lista, listb);
		move_and_push(lista, listb);
		size = ft_lstsize(*lista);
		list_pos(lista);
		list_pos(listb);
		move_count(lista);
		move_count(listb);
	}
}

void	push_swap_2(t_list **listb)
{
	t_list	*top;
	t_list	*tempb;
	int		max;

	tempb = *listb;
	max = max_val(listb);
	while (tempb != NULL)
	{
		if (tempb->first_val_pos == max)
			top = tempb;
		tempb = tempb->next;
	}
	while (top->index != 1)
	{
		if (top->over == 1)
			ps_ra_rb(listb, 0);
		else
			ps_rra_rrb(listb, 0);
	}
}

t_list	*read_mal(char **args, int arg_form)
{
	t_list	*lista;
	t_list	*node;
	int		value;
	int		i;

	node = NULL;
	lista = NULL;
	value = 0;
	i = 0;
	while (args[i])
	{
		value = ps_atoi(args[i], &i);
		node = noder(value);
		if (node == NULL || i == -1)
			node_fall(args, &lista, arg_form, node);
		if (i == 0)
			lista = node;
		ps_lstadd_back(&lista, node);
		i++;
	}
	if (arg_form == 1)
		split_free_ps(args);
	return (lista);
}

void	arg_counter(char **args, int arg_form)
{
	t_list	*lista;
	t_list	*listb;

	lista = NULL;
	listb = NULL;
	lista = read_mal(&args[0], arg_form);
	first_value_order(&lista);
	if (special_cases(&lista, &listb) == 2)
	{
		free_a(&lista);
		exit(0);
	}
	else if (special_cases(&lista, &listb) == 1)
	{
		free_a(&lista);
		exit(write(2, "Error\n", 6));
	}
	push_swap(&lista, &listb);
	push_swap_2(&listb);
	push_a(&lista, &listb);
	free_a(&lista);
}

int	main(int argc, char **argv)
{
	int	arg_form;

	arg_form = 0;
	if (argc <= 1)
		return (0);
	if ((valid_arg_check(&argv[1], &arg_form) < 0) || (argc > 2
			&& arg_form == 1))
		return (write(2, "Error\n", 6));
	before_arg_counter(&argv[1], argc, arg_form);
	return (0);
}

// void	b_gormek_icin(t_list *lista)
// {
// 	t_list	*temp;

// 	temp = lista;
// 	while (temp != NULL)
// 	{
// 		printf("Value: %d, First_val: %d, Index: %d\n", temp->value,
// 			temp->first_val_pos, temp->index);
// 		temp = temp->next;
// 	}
// 	printf("\n\n");
// }
