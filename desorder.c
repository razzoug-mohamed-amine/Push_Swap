/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   desorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 11:54:53 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/18 20:21:54 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	compute_disorder(t_data *stack, int i, int j)
{
	int	mistakes;
	int	total_pairs;
	t_lst	*tmp1;
	t_lst	*tmp;

	if (stack->size_a == 1 || !stack->size_a)
		return (1);
	mistakes = 0;
	total_pairs = 0;
	tmp = stack->head_a;
	i = 0;
	while (i++ <= stack->size_a - 1)
	{
		tmp1 = tmp->next;
		j = i + 1;
		while (j++ <= stack->size_a - 1)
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

