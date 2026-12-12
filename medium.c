/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 10:35:21 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/12 10:33:51 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	sqr(int n)
{
	int	i;

	i = 1;
	while (i * i <= n)
	{
		if (i * i == n)
			return (i);
		i++;
	}
	return (i);
}

int	ft_find_pos_max(t_data *stack)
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

int	posi(t_data *stack, int limit)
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

void	chunk_sort_phase1(t_data *stack)
{
	int		limit;
	int		chunk_size;
	int		i;
	int		pos;

	pos = 0;
	i = 0;
	chunk_size = sqr(stack->size_a) * 2;
	limit = chunk_size;
	while (stack->size_a)
	{
		if (stack->size_b < limit)
		{
			i = 0;
			pos = posi(stack, limit);
			while (i < pos)
			{
				ra(&stack->head_a);
				i++;
			}
			pb(stack);
		}
		else
			limit += chunk_size;
	}
}

void	chunk_sort_phase2(t_data *stack, int pos_max, int i)
{
	while (stack->size_b)
	{
		i = 0;
		pos_max = ft_find_pos_max(stack);
		if (pos_max <= stack->size_b / 2)
		{
			while (i++ < pos_max)
				rb(&stack->head_b);
			pa(stack);
		}
		else
		{
			while (i++ < stack->size_b - pos_max)
				rrb(&stack->head_b);
			pa(stack);
		}
	}
}

void	chunk_sort(t_data *stack)
{
	chunk_sort_phase1(stack);
	chunk_sort_phase2(stack, 0, 0);
}
