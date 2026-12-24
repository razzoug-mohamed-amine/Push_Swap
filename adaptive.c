/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By:  babounah <babounah@student.1337.ma>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 13:29:49 by  babounah         #+#    #+#             */
/*   Updated: 2026/12/24 13:52:58 by  babounah        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_adaptive(t_data *stack, t_op *opera, float digit)
{
	if (digit <= 0.2 || digit == 1)
		ft_selection(stack, opera);
	else if (digit > 0.2 && digit <= 0.5)
		chunk_sort(stack, opera);
	else if (digit > 0.5)
		ft_radix(stack, stack->size_a - 1, 0, opera);
}
