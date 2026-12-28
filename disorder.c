/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 19:53:32 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/28 18:44:07 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_data	*stack, int i, double mistakes, double pairs)
{
	int		j;
	t_lst	*tmp1;
	t_lst	*tmp;

	if (stack->size_a <= 1)
		return (0);
	tmp = stack->head_a;
	j = 0;
	while (i <= stack->size_a - 1)
	{
		tmp1 = tmp->next;
		j = i + 1;
		while (j <= stack->size_a - 1)
		{
			pairs++;
			if (tmp->nbr > tmp1->nbr)
				mistakes++;
			tmp1 = tmp1->next;
			j++;
		}
		i++;
		tmp = tmp->next;
	}
	return (mistakes / pairs);
}
