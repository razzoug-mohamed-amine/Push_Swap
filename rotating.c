/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotating.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 13:56:51 by  babounah         #+#    #+#             */
/*   Updated: 2026/12/26 09:36:32 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_data *stack, t_op *opera)
{
	if (stack->head_a == NULL)
		return ;
	stack->head_a = stack->head_a->next;
	write(1, "ra\n", 3);
	opera->ra++;
}

void	rb(t_data *stack, t_op *opera)
{
	if (stack->head_b == NULL)
		return ;
	stack->head_b = stack->head_b->next;
	write(1, "rb\n", 3);
	opera->rb++;
}

void	rr(t_data *stack, t_op *opera)
{
	if (stack->head_b == NULL && stack->head_a == NULL)
		return ;
	if (stack->head_b != NULL)
		stack->head_b = stack->head_b->next;
	if (stack->head_a != NULL)
		stack->head_a = stack->head_a->next;
	write(1, "rr\n", 3);
	opera->rr++;
}
