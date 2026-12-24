/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swape.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By:  babounah <babounah@student.1337.ma>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 13:58:35 by  babounah         #+#    #+#             */
/*   Updated: 2026/12/24 13:59:26 by  babounah        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_swap(t_lst *head)
{
	int	tmp;
	int	rank;

	if (head == NULL)
		return ;
	rank = head->rank;
	tmp = head->nbr;
	head->nbr = head->next->nbr;
	head->rank = head->next->rank;
	head->next->nbr = tmp;
	head->next->rank = rank;
}

void	sa(t_data *stack, t_op *opera)
{
	if (stack->size_a < 2)
		return ;
	ft_swap(stack->head_a);
	write(1, "sa\n", 3);
	opera->sa++;
}

void	sb(t_data *stack, t_op *opera)
{
	if (stack->size_b < 2)
		return ;
	ft_swap(stack->head_b);
	write(1, "sb\n", 3);
	opera->sb++;
}

void	ss(t_data *stack, t_op *opera)
{
	if (stack->size_b < 2 && stack->size_a < 2)
		return ;
	ft_swap(stack->head_b);
	ft_swap(stack->head_a);
	write(1, "ss\n", 3);
	opera->ss++;
}
