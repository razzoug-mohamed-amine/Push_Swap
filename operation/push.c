/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 19:53:41 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/11 19:51:22 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#include "../push_swap.h"

void	pb(t_data *stack)
{
	if (!stack->head_a)
		return ;
	add_front(&stack->head_b, pop(&stack->head_a));
	stack->size_a--;
	stack->size_b++;
	write(1, "pb\n", 3);
}

void	pa(t_data *stack)
{
	if (!stack->head_b)
		return ;
	add_front(&stack->head_a, pop(&stack->head_b));
	stack->size_a++;
	stack->size_b--;
	write(1, "pa\n", 3);
}
