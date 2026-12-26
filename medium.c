/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By:  babounah <babounah@student.1337.ma>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 10:35:21 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/26 00:24:13 by  babounah        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_find_pos_max(t_data *stack)
{
	int		pos;
	int		max_rank;
	int		pos_max;
	t_lst	*node;

	if (!stack->head_b)
		return (-1);
	pos = 0;
	node = stack->head_b;
	max_rank = stack->head_b->rank;
	pos_max = pos;
	while (pos < stack->size_b)
	{
		if (node && node->next && max_rank < node->rank)
		{
			max_rank = node->rank;
			pos_max = pos;
		}
		if (node != NULL)
		{
			node = node->next;
		}
		pos++;
	}
	return (pos_max);
}

static int	posi(t_data *stack, int limit)
{
	t_lst	*node;
	int		pos;

	pos = 0;
	node = stack->head_a;
	while (node != stack->head_a->prev)
	{
		if (node->rank < limit)
			return (pos);
		node = node->next;
		pos++;
	}
	if (stack->head_a->prev->rank < limit)
		return (pos);
	return (-1);
}

static void	chunk_sort_phase1(t_data *stack, t_op *opera, int chunk_size)
{
	int	limit;
	int	i;
	int	pos;

	pos = 0;
	limit = 0;
	i = 0;
	while (stack->size_a)
	{
		if (stack->size_b < limit)
		{
			pos = posi(stack, limit);
			while (i < pos)
			{
				ra(stack, opera);
				i++;
			}
			pb(stack, opera);
		}
		else
			limit += chunk_size;
	}
}

static void	chunk_sort_phase2(t_data *stack, t_op *opera, int pos_max, int i)
{
	while (stack->size_b)
	{
		i = 0;
		pos_max = ft_find_pos_max(stack);
		if (pos_max <= stack->size_b / 2)
		{
			while (i < pos_max)
			{
				rb(stack, opera);
				i++;
			}
			pa(stack, opera);
		}
		else
		{
			while (i < stack->size_b - pos_max)
			{
				rrb(stack, opera);
				i++;
			}
			pa(stack, opera);
		}
	}
}

void	chunk_sort(t_data *stack, t_op *opera)
{
	int	i;

	if (stack->size_a == 3)
		return (ft_three_elements(stack, opera));
	if (stack->size_a == 5)
		return (ft_five_elements(stack, opera));
	i = 1;
	while (i * i <= stack->size_a)
	{
		if (i * i == stack->size_a)
			break ;
		i++;
	}
	chunk_sort_phase1(stack, opera, i);
	chunk_sort_phase2(stack, opera, 0, 0);
}
