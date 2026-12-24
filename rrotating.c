/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrotating.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By:  babounah <babounah@student.1337.ma>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 13:57:56 by  babounah         #+#    #+#             */
/*   Updated: 2026/12/24 13:58:26 by  babounah        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_data *stack, t_op *opera)
{
	if (stack->head_a == NULL)
		return ;
	stack->head_a = stack->head_a->prev;
	write(1, "rra\n", 4);
	opera->rra++;
}

void	rrb(t_data *stack, t_op *opera)
{
	if (stack->head_b == NULL)
		return ;
	stack->head_b = stack->head_b->prev;
	write(1, "rrb\n", 4);
	opera->rrb++;
}

void	rrr(t_data *stack, t_op *opera)
{
	if (stack->head_b == NULL && stack->head_a == NULL)
		return ;
	if (stack->head_b != NULL)
		stack->head_b = stack->head_b->prev;
	if (stack->head_a != NULL)
		stack->head_a = stack->head_a->prev;
	write(1, "rrr\n", 4);
	opera->rrr++;
}
