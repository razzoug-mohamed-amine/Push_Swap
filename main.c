/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 03:00:42 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/07 05:51:31 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void ft_stop(t_data *stack)
{
	ft_lstclear(&stack->head_a);
	free(stack);
	stack = NULL;
	exit(1);
}

void ft_set_falue(t_data *stack, t_op *op, t_flag *flags)
{
	stack->head_a = NULL;
	stack->head_b = NULL;
	stack->size_a = 0;
	stack->size_b = 0;
	op->pa = 0;
	op->pb = 0;
	op->ra = 0;
	op->rb = 0;
	op->rr = 0;
	op->rra = 0;
	op->rrb = 0;
	op->rrr = 0;
	op->sa = 0;
	op->sb = 0;
	op->ss = 0;
	flags->bench = 0;
	flags->simple = 0;
	flags->medium = 0;
	flags->complex = 0; 
	flags->adaptive = 0;
}

void	ft_algo_chooser(t_data *stack, t_op *opera, int nbr, float digit)
{
	if (nbr == 8)
		ft_selection(stack, opera);
	if (nbr == 6)
		chunk_sort(stack, opera);
	if (nbr == 4)
		ft_radix(stack, stack->size_a - 1, 0, opera);
	if (nbr == 2 || nbr == 0)
		ft_adaptive(stack, opera, digit);
}


int main(int arc, char **arv)
{
	t_data *stack;
	t_op opera;
	t_flag flags;
	int bench;
	int	nbr;
	float digit;

	stack = malloc(sizeof(t_data));
	ft_set_falue(stack, &opera, &flags);
	ft_nbrarg(stack, arv, arc, &flags);
	nbr = ft_check_flags(&flags);
	bench = 0;
	digit = compute_disorder(stack, 0,	0, 0);
	if (digit == 1)
		ft_stop(stack);
	if (nbr % 2 == 1 || nbr == 1)
	{
		bench = 1;
		nbr--;
	}
	ft_algo_chooser(stack, &opera, nbr, digit);
	if (bench == 1)
		ft_bench(&opera, digit * 10000, nbr, digit);
}

