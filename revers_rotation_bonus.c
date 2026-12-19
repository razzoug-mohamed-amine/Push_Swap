/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   revers_rotation.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 00:16:42 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/18 16:19:15 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	revers_rotation(t_lst	**head)
{
	if (!*head)
		return ;
	(*head) = (*head)->prev;
}

void	rra(t_lst **head_a)
{
	if (*head_a)
		return ;
	rotation(head_a);
	write(1, "rra\n", 4);
}

void	rrb(t_lst **head_b)
{
	if (*head_b)
		return ;
	revers_rotation(head_b);
	write(1, "rrb\n", 4);
}

void	rrr(t_data *stack)
{
	if (!stack->head_a || !stack->head_b)
		return ;
	revers_rotation(&stack->head_a);
	revers_rotation(&stack->head_b);
	write(1, "rrr\n", 4);
}
