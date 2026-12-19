/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 03:07:44 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/18 19:58:36 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	check_dublicate(t_lst *head, int nbr)
{
	t_lst	*tmp;

	if (!head)
		return (0);
	tmp = head->next;
	if (head->nbr == nbr)
		return (-1);
	while (tmp != head)
	{
		if (tmp->nbr == nbr)
			return (-1);
		tmp = tmp->next;
	}
	return (0);
}

ssize_t	ft_atoi(char *str, int *i, int signe)
{
	ssize_t	nbr1;
	ssize_t	nbr2;

	if (str[*i] == '-' || str[*i] == '+')
		(*i)++;
	nbr2 = 0;
	while (str[*i])
	{
		if (ft_is_digit(str[*i]))
		{
			nbr1 = nbr2;
			nbr2 = (nbr2 * 10) + (str[*i] - '0');
			if (nbr2 / 10 != nbr1)
				return (999999999999);
		}
		else if (ft_is_space(str[*i]))
			break ;
		else
			return (999999999999);
		(*i)++;
	}
	return (nbr2 * signe);
}

int	ft_check_and_add(t_data *stack, char *str, int *i, int signe)
{
	ssize_t		nbr;
	t_lst		*new_node;

	nbr = ft_atoi(str, i, signe);
	if (nbr > 2147483647 || nbr < -2147483648)
		return (-1);
	if (check_dublicate(stack->head_a, nbr))
		return (-1);
	new_node = create_node(nbr);
	if (!new_node)
		return (-1);
	ft_lst_add_back(&stack->head_a, new_node);
	stack->size_a++;
	return (1);
}

int	ft_bring_str(char *str, t_data	*stack)
{
	int	i;
	int	n;

	i = 0;
	while (str[i])
	{
		if (ft_is_space(str[i]))
			i++;
		else if (str[i] == '-' && ft_is_digit(str[i + 1]))
			n = ft_check_and_add(stack, str, &i, -1);
		else if (str[i] == '+' && ft_is_digit(str[i + 1]))
			n = ft_check_and_add(stack, str, &i, 1);
		else if (ft_is_digit(str[i]))
			n = ft_check_and_add(stack, str, &i, 1);
		else
			return (-1);
		if (n == -1)
			return (-1);
	}
	return (1);
}

int	ft_bring_args(int ac, char **av, t_data *stack)
{
	int	pos;

	pos = 1;
	while (pos < ac)
	{
		if (ft_bring_str(av[pos], stack) == -1)
			return (-1);
		pos++;
	}
	return (1);
}
