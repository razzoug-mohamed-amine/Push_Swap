/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 11:14:32 by  babounah         #+#    #+#             */
/*   Updated: 2026/12/28 17:39:18 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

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

void	pa(t_data *stack)
{
	if (stack->head_b == NULL)
		return ;
	ft_add_front(&stack->head_a, ft_extract(&stack->head_b));
	stack->size_a++;
	stack->size_b--;
}

void	pb(t_data *stack)
{
	if (stack->head_a == NULL)
		return ;
	ft_add_front(&stack->head_b, ft_extract(&stack->head_a));
	stack->size_a--;
	stack->size_b++;
}
