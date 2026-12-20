/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   desorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 19:53:32 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/10 15:53:29 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	compute_disorder(t_data	*stack, int	i, float mistakes, float total_pairs)
{
	int		j;
	t_lst	*tmp1;
	t_lst	*tmp;

	tmp = stack->head_a;
	j = 0;
	while (i <= stack->size_a - 1)
	{
		tmp1 = tmp->next;
		j = i + 1;
		while (j <= stack->size_a - 1)
		{
			total_pairs++;
			if (tmp->nbr > tmp1->nbr)
				mistakes++;
			tmp1 = tmp1->next;
			j++;
		}
		i++;
		tmp = tmp->next;
	}
	return (mistakes / total_pairs);
}
