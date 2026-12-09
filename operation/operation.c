/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:15:40 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/09 21:03:51 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void rotation(t_lst **head)
{
	(*head) = (*head)->next;
}

void	ra(t_lst **head)
{
	if (!*head)
		return ;
	rotation(head);
	write(1, "ra\n", 3);
}

void	rb(t_lst **head)
{
	if (!*head)
		return ;
	rotation(head);
	write(1, "rb\n", 3);
}

void	rr(t_lst **headA, t_lst **headB)
{
	if (!*headA || !*headB)
		return ;
	rotation(headA);
	rotation(headB);
	write(1, "rr\n", 3);
}

void revers_rotation(t_lst **head)
{
	(*head) = (*head)->prev;
}

void	rra(t_lst **head)
{
	if (!*head)
		return ;
	revers_rotation(head);
	write(1, "rra\n", 4);
}

void	rrb(t_lst **head)
{
	if (!*head)
		return ;
	revers_rotation(head);
	write(1, "rrb\n", 4);
}

void	rrr(t_lst **headA, t_lst **headB)
{
	if (!*headA || !*headB)
		return ;
	revers_rotation(headA);
	revers_rotation(headB);
	write(1, "rrr\n", 4);
}

void	pb(t_data *stack)
	{
	if (!stack->head_a)
		return ;
	add_front(&stack->head_b, pop(&stack->head_a));
	stack->size_a--;
	write(1, "pb\n", 3);
}

void	pa(t_data *stack)
{
	if (!stack->head_b)
		return ;
	add_front(&stack->head_a, pop(&stack->head_b));
	stack->size_a++;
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
