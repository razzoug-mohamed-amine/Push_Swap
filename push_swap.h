/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 14:46:39 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/08 16:05:38 by mrazzoug         ###   ########.fr       */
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
}	t_lst;


// _------ playing with the linked list-----_
t_lst *create_node(int n);
void	ft_lst_clear(t_lst **head);
t_lst *pop(t_lst **head);
void	add_front(t_lst **head, t_lst *new_node);
void print_lst(t_lst *lst, int n);
void	add_back(t_lst **head, t_lst *new_node);


// +++++++++ operation +++++
void	ra(t_lst **head);
void	rb(t_lst **head);
void	rr(t_lst **headA, t_lst **headB);
void	rra(t_lst **head);
void	rrb(t_lst **head);
void	rrr(t_lst **headA, t_lst **headB);
void    pb(t_lst **headA, t_lst **headB);
void    pa(t_lst **headA, t_lst **headB);

#endif