/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 03:00:42 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/11 19:51:54 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int main(int arc, char **arv)
{
	t_data *stack = malloc(sizeof(t_data));

	stack->head_a = NULL;
	stack->head_b = NULL;
	stack->size_a = 0;
	stack->size_b = 0;
	
	if (ft_nbrarg(stack, arv, arc) == -1)
	{
		return(ft_free(&stack->head_a));
	}

	// print_lst(stack->head_a);
	chunk_sort(stack);
	// print_lst(stack->head_a);
	// print_lst(stack->head_b);
}
