/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 10:35:21 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/11 20:26:02 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	sqr(int n) // square roote
{
	int i;
	
	i = 1;
	while (i * i <= n)
	{
		if (i * i == n)
			return (i);
		i++;
	}
	return (i);
}

static int	ft_find_pos_max(t_data *stack) // it found the position of the biggest number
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

static int posi(t_data *stack, int limit) // this function give us the position of the nbr smallesr then the limit
{
	t_lst *node;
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

// this functiond divied the list to chunks and pop it to the stack B
static void chunk_sort_phase1(t_data *stack, t_op *opera)
{
	int		limit;
	int		chunk_size;
	int		i;
	int		pos;

	pos = 0;
	i = 0;
	chunk_size = sqr(stack->size_a); // equation of get chunks size(that mean how many chunks the list can make) we took square root sizeof(lis (stack A)) 
	limit = chunk_size; // this is limit of rank that the chunk compose
	while (stack->size_a)
	{
		if (stack->size_b < limit) // to know that the chunk is poped to the stack b and move to other chunk
		{
			i = 0;
			pos = posi(stack, limit); // we git the position of the node that has smallest ranked then limit
			while (i < pos)
			{
				ra(stack, opera); // rules say that if we rotate n = position time we git the number to the top
				i++;
			}
			pb(stack, opera);
		}
		else
			limit += chunk_size; // we add chunk size to move to the next chunks
	}
}

static void chunk_sort_phase2(t_data *stack, t_op *opera) // this function take the biggest number and then pushed to the stack A
{
	int pos_max;
	int i;

	pos_max = 0;
	i = 0;
	while (stack->size_b)
	{
		i = 0;
		pos_max = ft_find_pos_max(stack); // we found position of the biggest number and decise wish best operation that we need to do to gited at the top of stack b then push it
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

void chunk_sort(t_data *stack, t_op *opera)
{
	chunk_sort_phase1(stack, opera);
	chunk_sort_phase2(stack, opera);
}

// basicly the chunking sort has two phase phase one it check the 
// stack a and send chunk of nbr then it find biggest number and send it to the back to the stack a


