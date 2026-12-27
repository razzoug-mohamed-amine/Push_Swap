/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 11:18:55 by  babounah         #+#    #+#             */
/*   Updated: 2026/12/27 20:10:41 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	ft_check_opera(char *str)
{
	if (ft_strcmp(str, "ra\n"))
		return (e_ra);
	else if (ft_strcmp(str, "rb\n"))
		return (e_rb);
	else if (ft_strcmp(str, "rr\n"))
		return (e_rr);
	else if (ft_strcmp(str, "rra\n"))
		return (e_rra);
	else if (ft_strcmp(str, "rrb\n"))
		return (e_rrb);
	else if (ft_strcmp(str, "rrr\n"))
		return (e_rrr);
	else if (ft_strcmp(str, "pa\n"))
		return (e_pa);
	else if (ft_strcmp(str, "pb\n"))
		return (e_pb);
	else if (ft_strcmp(str, "sa\n"))
		return (e_sa);
	else if (ft_strcmp(str, "sb\n"))
		return (e_sb);
	else if (ft_strcmp(str, "ss\n"))
		return (e_ss);
	else
		return (-1);
}

void	ft_checker_bonus(t_data *stack)
{
	char	*tmp;
	int		i;
	t_lst	*tmp2;

	while (1)
	{
		tmp = get_next_line(0, stack);
		if (tmp[0] == '\0')
			break ;
		i = ft_check_opera(tmp);
		if (i != -1)
		{
			tmp2 = ft_newlst(i);
			if (tmp2 == NULL)
				ft_error(tmp, NULL, stack);
			ft_add_back(&stack->opera, tmp2);
		}
		else
		{
			free(tmp);
			get_next_line(-1, stack);
		}
		free(tmp);
	}
	free(tmp);
}

void	ft_execute_opera(int op, t_data *stack)
{
	if (op == e_ra)
		ra(stack);
	else if (op == e_rra)
		rra(stack);
	else if (op == e_rb)
		rb(stack);
	else if (op == e_rrb)
		rrb(stack);
	else if (op == e_rr)
		rr(stack);
	else if (op == e_rrr)
		rrr(stack);
	else if (op == e_pa)
		pa(stack);
	else if (op == e_pb)
		pb(stack);
	else if (op == e_sa)
		sa(stack);
	else if (op == e_sb)
		sb(stack);
	else if (op == e_ss)
		ss(stack);
}

void	ft_use_opera(t_data *stack)
{
	t_lst	*holder;

	if (stack->opera == NULL)
		return ;
	ft_execute_opera(stack->opera->nbr, stack);
	holder = stack->opera->next;
	while (holder != stack->opera)
	{
		ft_execute_opera(holder->nbr, stack);
		holder = holder->next;
	}
}
