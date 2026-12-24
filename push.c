/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By:  babounah <babounah@student.1337.ma>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 13:55:44 by  babounah         #+#    #+#             */
/*   Updated: 2026/12/24 13:56:45 by  babounah        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_lst	*ft_extract(t_lst **head)
{
	t_lst	*tmp;

	if ((*head)->next == (*head))
	{
		tmp = *head;
		tmp->next = tmp;
		tmp->prev = tmp;
		*head = NULL;
		return (tmp);
	}
	tmp = *head;
	(*head)->prev->next = (*head)->next;
	(*head)->next->prev = (*head)->prev;
	(*head) = (*head)->next;
	tmp->next = tmp;
	tmp->prev = tmp;
	return (tmp);
}

void	ft_add_front(t_lst **head, t_lst *new)
{
	if (*head == NULL)
	{
		*head = new;
		return ;
	}
	(*head)->prev->next = new;
	new->prev = (*head)->prev;
	new->next = (*head);
	(*head)->prev = new;
	(*head) = new;
}

void	pa(t_data *stack, t_op *opera)
{
	if (stack->size_b == 0)
		return ;
	ft_add_front(&stack->head_a, ft_extract(&stack->head_b));
	stack->size_a++;
	stack->size_b--;
	write(1, "pa\n", 3);
	opera->pa++;
}

void	pb(t_data *stack, t_op *opera)
{
	if (stack->size_a == 0)
		return ;
	ft_add_front(&stack->head_b, ft_extract(&stack->head_a));
	write(1, "pb\n", 3);
	stack->size_a--;
	stack->size_b++;
	opera->pb++;
}
