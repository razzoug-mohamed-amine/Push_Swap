/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 20:05:48 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/19 11:21:44 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	ft_strcmp(char *s1, char *s2, int n)
{
	int	i;

	i = 0;
	while (i < n && s1[i] && s2[i])
	{
		if (s1[i] != s2[i])
			return (0);
		i++;
	}
	if (s1[i] != s2[i])
		return (0);
	return (1);
}

void	ft_verify(t_data *stack)
{
	t_lst	*tmp;

	tmp = stack->head_a->next;
	if (stack->size_b || stack->head_a->nbr > stack->head_a->next->nbr)
	{
		write (1, "KO\n", 3);
		return ;
	}
	while (tmp->next != stack->head_a)
	{
		if (tmp->nbr > tmp->next->nbr)
		{
			write (1, "KO\n", 3);
			return ;
		}
		tmp = tmp->next;
	}
	write (1, "OK\n", 3);
}

int	ft_check_op(char *str)
{
	if (!str)
		return (-2);
	if (ft_strcmp("ra\n", str, 4))
		return (e_ra);
	else if (ft_strcmp("rra\n", str, 5))
		return (e_rra);
	else if (ft_strcmp("rb\n", str, 4))
		return (e_rb);
	else if (ft_strcmp("rrb\n", str, 4))
		return (e_rrb);
	else if (ft_strcmp("rr\n", str, 4))
		return (e_rr);
	else if (ft_strcmp("rrr\n", str, 5))
		return (e_rrr);
	else if (ft_strcmp("pa\n", str, 4))
		return (e_pa);
	else if (ft_strcmp("pb\n", str, 4))
		return (e_pb);
	else if (ft_strcmp("sa\n", str, 4))
		return (e_sa);
	else if (ft_strcmp("sb\n", str, 4))
		return (e_sb);
	else
		return (-1);
}

void	ft_aply(t_data *stack, int op)
{
	if (op == e_ra)
		ra(&stack->head_a);
	else if (op == e_rra)
		rra(&stack->head_a);
	else if (op == e_rb)
		rb(&stack->head_b);
	else if (op == e_rrb)
		rrb(&stack->head_b);
	else if (op == e_rr)
		rr(stack);
	else if (op == e_rrr)
		rrr(stack);
	else if (op == e_pa)
		pa(stack);
	else if (op == e_pb)
		pb(stack);
	else if (op == e_sa)
		sa(&stack->head_a);
	else if (op == e_sb)
		sa(&stack->head_b);
}
int	ft_save_operation(t_data *stack, int op)
{
	t_lst	*new_node;

	new_node = malloc(sizeof(t_lst));
	if (!new_node)
		return (-1);
	new_node->nbr = op;
	new_node->next = new_node;
	new_node->prev = new_node;
	ft_lst_add_back(&stack->op, new_node);
	return (1);
}
void	ft_travers(t_data *stack)
{
	t_lst	*tmp;

	if (!stack->op)
		return ;
	tmp = stack->op->next;
	ft_aply(stack, stack->op->nbr);
	while (tmp != stack->op)
	{
		ft_aply(stack, tmp->nbr);
		tmp = tmp->next;
	}
}

int	ft_get_op(t_data *stack)
{
	int		op;
	char	*str;

	while (1)
	{
		str = get_next_line(0);
		op = ft_check_op(str);
		free(str);
		if (op == -1)
			return (-1);
		else if (op == -2)
			break ;
		if (ft_save_operation(stack, op) == -1)
			return (-1);
	}
	ft_travers(stack);
	return (1);
}
