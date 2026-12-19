/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotation.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 23:56:05 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/18 16:19:11 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	rotation(t_lst	**head)
{
	if (!*head)
		return ;
	(*head) = (*head)->next;
}

void	ra(t_lst **head_a)
{
	if (!*head_a)
		return ;
	rotation(head_a);
}

void	rb(t_lst **head_b)
{
	if (*head_b)
		return ;
	rotation(head_b);
}

void	rr(t_data *stack)
{
	if (!stack->head_a || !stack->head_b)
		return ;
	rotation(&stack->head_a);
	rotation(&stack->head_b);
}
