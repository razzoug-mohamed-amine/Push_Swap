/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:15:40 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/07 06:54:15 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void ra(t_lst **head)
{
	if (!*head)
		return ;
	(*head) = (*head)->next;
	write(1, "ra\n", 4);
}

void rb(t_lst **head)
{
	if (!*head)
		return ;
	(*head) = (*head)->next;
	write(1, "rb\n", 4);
}

void    rr(t_lst **headA, t_lst **headB)
{
    if (!*headA || !*headB)
        return ;
    ra(headA);
    rb(headB);
    write(1, "rr\n", 4);
}

void rra(t_lst **head)
{
	if (!*head)
		return ;
	(*head) = (*head)->prev;
    write(1, "rra\n", 4);
}

void rrb(t_lst **head)
{
	if (!*head)
		return ;
	(*head) = (*head)->prev;
    write(1, "rrb\n", 4);
}

void rrr(t_lst **headA, t_lst **headB)
{
	if (!*headA || !*headB)
		return ;
	rra(headA);
    rrb(headB);
    write(1, "rrr\n", 5);
}

void    pb(t_lst **headA, t_lst **headB)
{
    t_lst *po;

    if (!*headA)
        return ;
    po = pop(headA);
    add_front(headB, po);
}

void    pa(t_lst **headA, t_lst **headB)
{
    t_lst *po;

    if (!*headB)
        return ;
    po = pop(headB);
    add_front(headA, po);
}

void	swap(t_lst **head)
{
	t_lst	*tmp;

	if (!*head || *head == (*head)->next)
		return ;
	
}