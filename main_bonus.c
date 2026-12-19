/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 23:56:34 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/19 11:29:51 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_lst_free(t_data *stack)
{
	ft_lsclear(&stack->head_a);
	ft_lsclear(&stack->head_b);
	ft_lsclear(&stack->op);
	free(stack);
	return ;
}
void	ft_initil(t_data *stack)
{
	stack->head_a = NULL;
	stack->head_b = NULL;
	stack->op = NULL;
	stack->size_a = 0;
	stack->size_b = 0;
}

int main(int ac, char **av)
{
	t_data		*stack;
	int			ret;

	if (ac == 1)
		return (0);
	stack = malloc(sizeof(t_data));
	if (!stack)
		return (1);
	ft_initil(stack);
	ret = ft_bring_args(ac, av, stack);
	if (ret == -1)
	{
		ft_lst_free(stack);
		write(2, "Error\n", 6);
		return (-1);
	}
	if (ft_get_op(stack) == -1)
	{
		ft_lst_free(stack);
		write(2, "Error\n", 6);
		return (-1);
	}
	ft_verify(stack);
	ft_lst_free(stack);
}
