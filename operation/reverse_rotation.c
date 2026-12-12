/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotation.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 19:53:45 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/12 10:21:10 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#include "../push_swap.h"

void	reverse_rotation(t_lst **head)
{
	if (!*head)
		return ;
	(*head) = (*head)->prev;
}
void	rra(t_lst **head)
{
	if (!*head)
		return ;
	reverse_rotation(head);
	write(1, "rra\n", 4);
}

void	rrb(t_lst **head)
{
	if (!*head)
		return ;
	reverse_rotation(head);
	write(1, "rrb\n", 4);
}

void	rrr(t_lst **headA, t_lst **headB)
{
	if (!*headA || !*headB)
		return ;
	reverse_rotation(headA);
	reverse_rotation(headB);
	write(1, "rrr\n", 4);
}
