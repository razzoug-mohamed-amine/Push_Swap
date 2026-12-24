/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By:  babounah <babounah@student.1337.ma>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 13:33:50 by  babounah         #+#    #+#             */
/*   Updated: 2026/12/24 13:52:47 by  babounah        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_radix(t_data *stack, int nbr, int rotations, t_op *opera)
{
	int	first;

	if (stack->size_a == 3)
		return (ft_three_elements(stack, opera));
	if (stack->size_a == 5)
		return (ft_five_elements(stack, opera));
	while (nbr != 0 && rotations++ > -1)
		nbr = nbr / 2;
	nbr = 1;
	while (rotations--)
	{
		first = stack->size_a;
		while (first--)
		{
			if ((stack->head_a->rank & nbr) != nbr)
				pb(stack, opera);
			else
				ra(stack, opera);
		}
		while (stack->head_b)
			pa(stack, opera);
		nbr = nbr * 2;
	}
}
