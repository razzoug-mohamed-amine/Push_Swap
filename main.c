/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 03:00:42 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/28 22:35:29 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_stop(t_data *stack)
{
	ft_lstclear(&stack->head_a);
	ft_lstclear(&stack->head_b);
	free(stack);
	stack = NULL;
	exit(0);
}

void	ft_set_falue(t_data *stack, t_op *op, t_flag *flags)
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

void	ft_algo_chooser(t_data *stack, t_op *opera, int nbr, double digit)
{
	int	bench;

	bench = 0;
	if (nbr % 2 == 1)
	{
		bench = 1;
		nbr--;
	}
	if (digit != 0.00)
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
	if (bench == 1)
		ft_bench(opera, digit * 10000, nbr, digit);
}

int	main(int arc, char **arv)
{
	t_data	*stack;
	t_op	opera;
	t_flag	flags;
	int		nbr;
	double	digit;

	stack = malloc(sizeof(t_data));
	if (stack == NULL)
		ft_exit(NULL);
	ft_set_falue(stack, &opera, &flags);
	ft_nbrarg(stack, arv, arc, &flags);
	nbr = ft_check_flags(&flags);
	if (nbr == -1)
		ft_exit(stack);
	digit = compute_disorder(stack, 0, 0, 0);
	if (stack->size_a >= 0 && nbr == 0 && digit == 0.00)
		ft_stop(stack);
	if (stack->size_a == 0 && nbr > 0)
		ft_exit(stack);
	ft_algo_chooser(stack, &opera, nbr, digit);
	ft_stop(stack);
}
