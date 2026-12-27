/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotating.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By:  babounah <babounah@student.1337.ma>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 11:16:02 by  babounah         #+#    #+#             */
/*   Updated: 2026/12/24 13:38:42 by  babounah        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ra(t_data *stack)
{
	if (stack->head_a == NULL)
		return ;
	stack->head_a = stack->head_a->next;
}

void	rb(t_data *stack)
{
	if (stack->head_b == NULL)
		return ;
	stack->head_b = stack->head_b->next;
}

void	rr(t_data *stack)
{
	if (stack->head_b == NULL && stack->head_a == NULL)
		return ;
	if (stack->head_b != NULL)
		stack->head_b = stack->head_b->next;
	if (stack->head_a != NULL)
		stack->head_a = stack->head_a->next;
}
