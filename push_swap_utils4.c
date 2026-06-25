/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils4.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/10 16:28:47 by sizgi             #+#    #+#             */
/*   Updated: 2025/02/28 12:39:52 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	list_pos(t_list **list)
{
	t_list	*temp;
	int		i;

	i = 1;
	temp = *list;
	while (temp != NULL)
	{
		temp->index = i;
		temp = temp->next;
		i++;
	}
}

void	ps_lstadd_front(t_list **list, t_list *newnode)
{
	if (newnode)
	{
		newnode->next = *list;
		*list = newnode;
		list_pos(list);
		list_over_under(list);
	}
}

void	ps_lstadd_back(t_list **list, t_list *newnode)
{
	t_list	*temp;

	temp = *list;
	if (newnode)
	{
		while (temp->next)
		{
			temp = temp->next;
		}
		temp->next = newnode;
		newnode->next = NULL;
	}
	list_pos(list);
	list_over_under(list);
	move_count(list);
}

int	int_value_check(char **arg)
{
	int	i;
	int	k;

	i = 0;
	if (arg[i] == NULL)
		return (-1);
	while (arg[i] != NULL)
	{
		k = 0;
		while (arg[i][k] != '\0')
		{
			if (arg[i][k] == '-' || arg[i][k] == '+')
			{
				if (!(arg[i][k + 1]))
					return (-1);
				if (!(arg[i][k + 1] >= '0' && arg[i][k + 1] <= '9'))
					return (-1);
			}
			k++;
		}
		i++;
	}
	return (0);
}

void	before_arg_counter(char **argv, int argc, int arg_form)
{
	char	**temp;

	temp = NULL;
	if ((argc == 2 && arg_form == 1))
	{
		temp = ft_split(argv[0], ' ');
		if (temp == NULL || int_value_check(temp) < 0 || temp_check(temp) < 0)
		{
			if (temp != NULL)
				split_free_ps(temp);
			exit(write(2, "Error\n", 6));
		}
		arg_counter(temp, arg_form);
	}
	else
	{
		if (int_value_check(&argv[0]) < 0)
			exit(write(2, "Error\n", 6));
		arg_counter(&argv[0], arg_form);
	}
}
