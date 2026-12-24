/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrotating.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By:  babounah <babounah@student.1337.ma>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 11:17:12 by  babounah         #+#    #+#             */
/*   Updated: 2026/12/24 13:38:46 by  babounah        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	rra(t_data *stack)
{
	if (stack->head_a == NULL)
		return ;
	stack->head_a = stack->head_a->prev;
}

void	rrb(t_data *stack)
{
	if (stack->head_b == NULL)
		return ;
	stack->head_b = stack->head_b->prev;
}

void	rrr(t_data *stack)
{
	if (stack->head_b == NULL && stack->head_a == NULL)
		return ;
	if (stack->head_b != NULL)
		stack->head_b = stack->head_b->prev;
	if (stack->head_a != NULL)
		stack->head_a = stack->head_a->prev;
}
