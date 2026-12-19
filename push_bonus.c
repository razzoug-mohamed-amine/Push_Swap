/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 01:06:06 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/18 16:19:24 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	pb(t_data *stack)
{
	t_lst	*poped_node;

	if (!stack->head_a)
		return ;
	poped_node = ft_pop(&stack->head_a);
	ft_lst_add_front(&stack->head_b, poped_node);
	stack->size_a--;
	stack->size_b++;
}

void	pa(t_data *stack)
{
	t_lst	*poped_node;

	if (!stack->head_b)
		return ;
	poped_node = ft_pop(&stack->head_b);
	ft_lst_add_front(&stack->head_a, poped_node);
	stack->size_a++;
	stack->size_b--;
}
