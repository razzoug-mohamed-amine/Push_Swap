/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swape.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By:  babounah <babounah@student.1337.ma>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 11:17:45 by  babounah         #+#    #+#             */
/*   Updated: 2026/12/24 13:38:49 by  babounah        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_swap(t_lst *head)
{
	int	tmp;
	int	rank;

	if (head == NULL)
		return ;
	tmp = head->nbr;
	rank = head->rank;
	head->nbr = head->next->nbr;
	head->rank = head->next->rank;
	head->next->nbr = tmp;
	head->next->rank = rank;
}

void	sa(t_data *stack)
{
	if (stack->size_a < 2)
		return ;
	ft_swap(stack->head_a);
}

void	sb(t_data *stack)
{
	if (stack->size_b < 2)
		return ;
	ft_swap(stack->head_b);
}

void	ss(t_data *stack)
{
	if (stack->size_b < 2 && stack->size_a < 2)
		return ;
	ft_swap(stack->head_b);
	ft_swap(stack->head_a);
}
