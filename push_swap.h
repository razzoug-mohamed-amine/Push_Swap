/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 14:46:39 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/12 10:54:08 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

typedef struct s_lst
{
	int				nbr;
	struct s_lst	*prev;
	struct s_lst	*next;
	int				rank;
}	t_lst;

typedef struct s_data
{
	t_lst	*head_a;
	t_lst	*head_b;
	int		size_a;
	int		size_b;
}	t_data;

// _------ playing with the linked list-----_
t_lst	*create_node(int n);
void	ft_lst_clear(t_lst **head);
t_lst	*pop(t_lst **head);
void	add_front(t_lst **head, t_lst *new_node);
void	print_lst(t_lst *lst);
void	add_back(t_lst **head, t_lst *new_node);
int		ft_free(t_lst **head);

// ++++++++ parser +++++++
int	ft_nbrarg(t_data *stack, char **argv, int argc);

// +++++++++ operation +++++
void	ra(t_lst **head);
void	rb(t_lst **head);
void	rr(t_lst **headA, t_lst **headB);
void	rra(t_lst **head);
void	rrb(t_lst **head);
void	rrr(t_lst **headA, t_lst **headB);
void	pb(t_data *stack);
void	pa(t_data *stack);
void	swap(t_lst **head_a);
void	sa(t_lst **head_a);
void	sb(t_lst **head_b);
void	ss(t_lst **head_a, t_lst  **head_b);

// ++++++++++ algos function +++++
int		ft_shortess_path(t_data *stack, int position);
void	ft_selection(t_data *stack);
int		ft_find_pos_max(t_data *stack);
void	chunk_sort_phase1(t_data *stack);
int		posi(t_data *stack, int limit);
void	chunk_sort_phase2(t_data *stack, int pos_max, int i);
void	chunk_sort(t_data *stack);

#endif