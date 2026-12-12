/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotation.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 19:53:48 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/12 10:23:23 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */




#include "../push_swap.h"

void	rotation(t_lst **head)
{
	if (!*head)
		return ;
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
