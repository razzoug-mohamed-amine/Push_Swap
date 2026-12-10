/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 19:53:41 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/09 19:53:42 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#include "../push_swap.h"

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
