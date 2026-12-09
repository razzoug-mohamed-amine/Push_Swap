/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 19:53:53 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/09 19:53:56 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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
