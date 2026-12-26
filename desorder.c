/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   desorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 19:53:32 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/26 11:58:25 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	compute_disorder(t_data	*stack, float mistakes, float pairs)
{
	t_lst	*tmp2;
	t_lst	*tmp1;

	tmp1 = stack->head_a;
	while (tmp1 != stack->head_a->prev)
	{
		tmp2 = tmp1->next;
		while (tmp2 != stack->head_a)
		{
			pairs++;
			if (tmp1->nbr > tmp2->nbr)
				mistakes++;
			tmp2 = tmp2->next;
		}
		tmp1 = tmp1->next;
	}
	return (mistakes / pairs);
}

