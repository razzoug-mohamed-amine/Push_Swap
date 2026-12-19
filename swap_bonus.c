/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 02:52:56 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/18 16:19:19 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	swap(t_lst	**head)
{
	int	nbr;

	if (!(*head) || (*head)->next == (*head))
		return ;
	nbr = (*head)->nbr;
	(*head)->nbr = (*head)->next->nbr;
	(*head)->next->nbr = nbr;
}

void	sa(t_lst **head)
{
	if (!(*head) || (*head)->next == (*head))
		return ;
	swap(head);
}

void	sb(t_lst **head)
{
	if (!(*head) || (*head)->next == (*head))
		return ;
	swap(head);
}
