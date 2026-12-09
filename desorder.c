/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   desorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 19:53:32 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/09 20:22:20 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	compute_disorder(t_data	*stack, t_lst *tmp)
{
	int	mistakes;
	int	total_pairs;
	t_lst	*tmp1;
	
	mistakes = 0;
	total_pairs = 0;
	tmp = stack->head_a->next;
	while (tmp != stack->head_a)
	{
		tmp1 = tmp->next;
		while (tmp1 != stack->head_a)
		{
			total_pairs++;
			if (tmp->nbr > tmp1->nbr)
				mistakes++;
			tmp1 = tmp1->next;
		}
		tmp = tmp->next;
	}
	return (mistakes / total_pairs);
}