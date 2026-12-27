/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   organization.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 17:28:50 by  babounah         #+#    #+#             */
/*   Updated: 2026/12/27 18:01:24 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_check_double(t_lst *head, int nmb, t_data *stack)
{
	t_lst	*tmp;

	if (head == NULL)
		return ;
	tmp = head->next;
	if (head->nbr == nmb)
		ft_exit(stack);
	while (tmp != head)
	{
		if (tmp->nbr == nmb)
			ft_exit(stack);
		tmp = tmp->next;
	}
}

void	ft_checker(t_data *stack, char *str, int *i, int sign)
{
	int		nbr;
	t_lst	*new_node;

	nbr = ft_atoi(str, i, stack, sign);
	ft_check_double(stack->head_a, nbr, stack);
	new_node = ft_newlst(nbr);
	if (new_node == NULL)
		ft_exit(stack);
	ft_add_back(&stack->head_a, new_node);
	stack->size_a++;
}

void	ft_ranking(t_data *stack)
{
	int		rank;
	t_lst	*tmp1;
	t_lst	*tmp2;
	int		rotations;

	if (stack->size_a <= 1)
		return ;
	rotations = stack->size_a;
	tmp1 = stack->head_a;
	while (rotations--)
	{
		rank = 0;
		tmp2 = tmp1->next;
		while (tmp1 != tmp2)
		{
			if (tmp1->nbr > tmp2->nbr)
				rank++;
			tmp2 = tmp2->next;
		}
		tmp1->rank = rank;
		tmp1 = tmp1->next;
	}
}

int	ft_strcmp(char *str1, char *str2)
{
	int	i;

	i = 0;
	while (str2[i] && str1[i])
	{
		if (str1[i] == str2[i])
			i++;
		else
			return (-1);
	}
	if (str1[i] == '\0' && str2[i] == '\0')
		return (1);
	return (-1);
}

int	ft_check_flags(t_flag *flags)
{
	int	i;
	int	*flag;

	i = flags->adaptive + flags->complex + flags->medium + flags->simple;
	if (i == 0 && flags->bench <= 1)
		return (flags->bench);
	if (i > 1 || flags->bench > 1)
		return (-1);
	i = 4;
	flag = (int *)flags + 1;
	while (i)
	{
		if (*flag == 1)
			break ;
		flag = flag + 1;
		i--;
	}
	return ((i * 2) + flags->bench);
}
