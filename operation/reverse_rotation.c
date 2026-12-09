/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotation.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 19:53:45 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/09 19:53:46 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#include "../push_swap.h"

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
