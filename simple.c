/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By:  babounah <babounah@student.1337.ma>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 13:51:14 by  babounah         #+#    #+#             */
/*   Updated: 2026/12/24 13:52:33 by  babounah        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_five_elements(t_data *stack, t_op *opera)
{
	while (stack->head_a->rank != 0)
		ra(stack, opera);
	pb(stack, opera);
	while (stack->head_a->rank != 1)
		ra(stack, opera);
	pb(stack, opera);
	ft_three_elements(stack, opera);
	pa(stack, opera);
	pa(stack, opera);
}

void	ft_three_elements(t_data *stack, t_op *opera)
{
	t_lst	*tmp1;
	t_lst	*tmp2;

	tmp1 = stack->head_a->next;
	tmp2 = tmp1->next;
	if (stack->head_a->nbr > tmp1->nbr && stack->head_a->nbr > tmp2->nbr)
		ra(stack, opera);
	else if (tmp1->nbr > tmp2->nbr)
		rra(stack, opera);
	tmp1 = stack->head_a->next;
	if (stack->head_a->nbr > tmp1->nbr)
		sa(stack, opera);
}

static int	ft_shortess_path(t_data *stack, int position)
{
	t_lst	*tmp;
	int		counter;

	counter = 0;
	tmp = stack->head_a;
	while (tmp->rank != position)
	{
		tmp = tmp->next;
		counter++;
	}
	if (counter <= stack->size_a / 2)
		return (1);
	return (0);
}

void	ft_selection(t_data *stack, t_op *opera)
{
	int	position;

	position = 0;
	if (stack->size_a == 3)
		return (ft_three_elements(stack, opera));
	if (stack->size_a == 5)
		return (ft_five_elements(stack, opera));
	while (stack->head_a != stack->head_a->next)
	{
		if (ft_shortess_path(stack, position) == 1)
			while (stack->head_a->rank != position)
				ra(stack, opera);
		else
			while (stack->head_a->rank != position)
				rra(stack, opera);
		position++;
		pb(stack, opera);
	}
	while (stack->head_b != NULL)
		pa(stack, opera);
}
