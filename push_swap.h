/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sizgi <sizgi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 17:01:06 by sizgi             #+#    #+#             */
/*   Updated: 2025/02/18 11:58:50 by sizgi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_list
{
	int				value;
	struct s_list	*next;
	struct s_list	*target;
	int				index;
	int				over;
	int				move_count;
	int				move_to_target;
	int				first_val_pos;
	char			stack;
}					t_list;

void				ps_rra_rrb(t_list **list, int rrr);
void				ps_ra_rb(t_list **list, int rr);
void				ps_pa_pb(t_list **list1, t_list **list2);
void				ps_sa_sb(t_list **list);
void				ps_lstadd_front(t_list **list, t_list *newnode);
void				ps_lstadd_back(t_list **list, t_list *newnode);
t_list				*noder(int value);
void				move_and_push(t_list **lista, t_list **listb);
int					move_and_push_part_2(t_list **lista, t_list **listb,
						t_list *pick);
void				move_count_to_target_and_target(t_list **lista,
						t_list **listb);
void				move_count(t_list **list);
void				list_over_under(t_list **list);
int					ft_lstsize(t_list *lst);
void				list_pos(t_list **list);
void				three_arguments(t_list **list);
void				three_arguments_2(t_list *temp, t_list **list);
void				first_value_order(t_list **list);
int					min_val(t_list **list);
int					max_val(t_list **list);
int					ps_atoi(const char *nptr, int *arg_i);
int					order_check_a(t_list **lista);
void				push_a(t_list **lista, t_list **listb);
void				free_a(t_list **lista);
int					same_value_check(t_list **lista);
int					space_and_sign(char *arg, int sign, int space,
						int *arg_form);
int					valid_arg_check(char **arg, int *arg_form);
char				**split_free_ps(char **m);
int					special_cases(t_list **lista, t_list **listb);
void				before_arg_counter(char **argv, int argc, int arg_form);
void				arg_counter(char **args, int arg_form);
void				node_fall(char **args, t_list **lista, int arg_form,
						t_list *node);
void				ps_rr_rrr(t_list **lista, t_list **listb, int choice);
void				move_count_to_t_t_1(t_list *tempa, t_list *tempb, int max);
void				move_count_to_t_t_2(t_list *tempa, t_list *tempb,
						int temp_smaller);
void				move_count_to_t_t_3(t_list *tempa);
void				five_arguments_2(t_list **lista, t_list **listb, int i);
void				five_arguments(t_list **lista, t_list **listb);
void				space_and_sign_2(int *space, int *sign);
int					temp_check(char **temp);

#endif