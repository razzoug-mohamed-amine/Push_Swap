/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 03:00:42 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/28 17:39:44 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_stop(t_data *stack)
{
	ft_lstclear(&stack->head_a);
	ft_lstclear(&stack->head_b);
	ft_lstclear(&stack->opera);
	free(stack);
	stack = NULL;
	exit(0);
}

int	ft_check_sort(t_data *stack)
{
	t_lst	*tmp1;
	t_lst	*tmp2;

	if (!stack->head_a)
		return (-1);
	tmp1 = stack->head_a;
	tmp2 = tmp1->next;
	while (tmp2 != stack->head_a)
	{
		if (tmp1->rank > tmp2->rank)
			return (-1);
		tmp2 = tmp2->next;
		tmp1 = tmp1->next;
	}
	if (stack->head_b != NULL)
		return (-1);
	return (1);
}

void	ft_ok(t_data *stack, char *s)
{
	ft_lstclear(&stack->head_a);
	ft_lstclear(&stack->head_b);
	ft_lstclear(&stack->opera);
	free(stack);
	stack = NULL;
	write(1, s, 3);
	exit(0);
}

int	main(int arc, char **arv)
{
	t_data	*stack;
	int		i;

	stack = malloc(sizeof(t_data));
	if (stack == NULL)
		ft_exit(stack);
	stack->head_a = NULL;
	stack->head_b = NULL;
	stack->size_a = 0;
	stack->size_b = 0;
	stack->opera = NULL;
	ft_nbrarg(stack, arv, arc);
	ft_checker_bonus(stack);
	ft_use_opera(stack);
	i = ft_check_sort(stack);
	if (i == -1)
		ft_ok(stack, "KO\n");
	else
		ft_ok(stack, "OK\n");
}
