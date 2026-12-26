/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parcing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By:  babounah <babounah@student.1337.ma>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 17:37:40 by  babounah         #+#    #+#             */
/*   Updated: 2026/12/26 01:30:03 by  babounah        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_atoi(char *str, int *i, t_data *stack, int sign)
{
	ssize_t	nmb;

	nmb = 0;
	if (str[*i] == '+' || str[*i] == '-')
		(*i)++;
	while (str[*i])
	{
		if (str[*i] >= '0' && str[*i] <= '9')
		{
			nmb = (nmb * 10) + (str[*i] - 48);
			if ((nmb > 2147483647 && sign == 1)
				|| (nmb > 2147483648 && sign == -1))
				ft_exit(stack);
		}
		else if ((str[*i] == 32) || (str[*i] >= 9 && str[*i] <= 13))
			break ;
		else
			ft_exit(stack);
		(*i)++;
	}
	nmb = sign * nmb;
	return (nmb);
}

void	ft_stringarg(t_data *stack, char *str, int i)
{
	int	o;

	o = 0;
	if (!*str)
		ft_exit(stack);
	while (str[i])
	{
		while ((str[i] == 32) || (str[i] >= 9 && str[i] <= 13))
			i++;
		if (str[i] != '\0')
		{
			if (str[i] == '-' && (str[i + 1] >= '0' && str[i + 1] <= '9'))
				ft_checker(stack, str, &i, -1);
			else if (str[i] == '+' && (str[i + 1] >= '0' && str[i + 1] <= '9'))
				ft_checker(stack, str, &i, 1);
			else if (str[i] >= '0' && str[i] <= '9')
				ft_checker(stack, str, &i, 1);
			o++;
		}
		if (str[i] && ((str[i] != 32) && (!(str[i] >= 9 && str[i] <= 13))))
			ft_exit(stack);
	}
	if (o == 0)
		ft_exit(stack);
}

void	ft_flag(char *str, t_flag *flags, t_data *stack)
{
	if (ft_strcmp(str, "--simple") == 1)
		flags->simple++;
	else if (ft_strcmp(str, "--medium") == 1)
		flags->medium++;
	else if (ft_strcmp(str, "--complex") == 1)
		flags->complex++;
	else if (ft_strcmp(str, "--bench") == 1)
		flags->bench++;
	else if (ft_strcmp(str, "--adaptive") == 1)
		flags->adaptive++;
	else
		ft_exit(stack);
}

void	ft_nbrarg(t_data *stack, char **argv, int argc, t_flag *flags)
{
	int	pos;
	int	n;

	pos = 1;
	n = 1;
	while (pos < argc)
	{
		if ((pos == 2 || pos == 1)
			&& (argv[pos][0] == '-' && argv[pos][1] == '-'))
			ft_flag(argv[pos], flags, stack);
		else
			ft_stringarg(stack, argv[pos], 0);
		pos++;
	}
	if (stack->size_a <= 1)
		ft_stop(stack);
	ft_ranking(stack);
	return ;
}
