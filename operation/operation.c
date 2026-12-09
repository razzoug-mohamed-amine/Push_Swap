/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:15:40 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/09 16:35:42 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_lst **head)
{
	if (!*head)
		return ;
	(*head) = (*head)->next;
	write(1, "ra\n", 3);
}

void	rb(t_lst **head)
{
	if (!*head)
		return ;
	(*head) = (*head)->next;
	write(1, "rb\n", 3);
}

void	rr(t_lst **headA, t_lst **headB)
{
	if (!*headA || !*headB)
		return ;
	(*headA) = (*headA)->next;
	(*headB) = (*headB)->next;
	write(1, "rr\n", 3);
}

void	rra(t_lst **head)
{
	if (!*head)
		return ;
	(*head) = (*head)->prev;
	write(1, "rra\n", 4);
}

void	rrb(t_lst **head)
{
	if (!*head)
		return ;
	(*head) = (*head)->prev;
	write(1, "rrb\n", 4);
}

void	rrr(t_lst **headA, t_lst **headB)
{
	if (!*headA || !*headB)
		return ;
	(*headA) = (*headA)->prev;
	(*headB) = (*headB)->prev;
	write(1, "rrr\n", 4);
}

void	pb(t_lst **headA, t_lst **headB)
	{
	if (!*headA)
		return ;
	add_front(headB, pop(headA));
	write(1, "pb\n", 3);
}

void	pa(t_lst **headA, t_lst **headB)
{
	if (!*headB)
		return ;
	add_front(headA, pop(headB));
	write(1, "pa\n", 3);
}

void	swap(t_lst **head)
{
	t_lst	*last;
	t_lst	*first;
	t_lst	*second;

	if (!*head || *head == (*head)->next)
		return ;
	first = *head;
	second = (*head)->next;
	last = (*head)->prev;
	last->next = second;
	second->prev = last;
	first->prev = second;
	first->next = second->next;
	second->next = first;
	(*head) = second;
	first->next->prev = first;
}

void	sa(t_lst **head_a)
{
	if (!*head_a || *head_a == (*head_a)->next)
		return ;
	swap(head_a);
	write(1, "sa\n", 3);
}

void	sb(t_lst **head_b)
{
	if (!*head_b || *head_b == (*head_b)->next)
		return ;
	swap(head_b);
	write(1, "sb\n", 3);
}

void	ss(t_lst **head_a, t_lst **head_b)
{
	if (!*head_a || *head_a == (*head_a)->next
		|| !*head_b || *head_b == (*head_b)->next)
		return ;
	swap(head_a);
	swap(head_b);
	write(1, "ss\n", 3);
}
