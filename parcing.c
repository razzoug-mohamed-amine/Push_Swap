/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parcing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By:  babounah <babounah@student.1337.ma>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 17:37:40 by  babounah         #+#    #+#             */
/*   Updated: 2026/12/24 17:41:28 by  babounah        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_atoi(char *str, int *i, int *n, int sign)
{
	ssize_t	nmb;
	ssize_t	nmb2;

	nmb = 0;
	if (str[*i] == '+' || str[*i] == '-')
		(*i)++;
	while (str[*i])
	{
		if (str[*i] >= '0' && str[*i] <= '9')
		{
			nmb2 = nmb;
			nmb = (nmb * 10) + (str[*i] - 48);
			if ((nmb - (str[*i] - 48)) / 10 != nmb2)
				*n = -1;
		}
		else if ((str[*i] == 32) || (str[*i] >= 9 && str[*i] <= 13))
			break ;
		else
			*n = -1;
		(*i)++;
	}
	nmb = sign * nmb;
	if (nmb > 2147483647 || nmb < -2147483648)
		*n = -1;
	return (nmb);
}

int	ft_stringarg(t_data *stack, char *str, int i, int n)
{
	int	o;

	o = 0;
	if (!*str)
		ft_exit(stack);
	while (str[i] && n != -1)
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
	return (1);
}

int	ft_flag(char *str, t_flag *flags)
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
		return (-1);
	return (1);
}

void	ft_nbrarg(t_data *stack, char **argv, int argc, t_flag *flags)
{
	int	pos;
	int	n;

	pos = 1;
	n = 1;
	while (pos < argc)
	{
		if (argv[pos][0] == '-' && argv[pos][1] == '-')
			n = ft_flag(argv[pos], flags);
		else if (ft_stringarg(stack, argv[pos], 0, 0) == -1)
			ft_exit(stack);
		pos++;
		if (n == -1)
			ft_exit(stack);
	}
	if (stack->size_a <= 1)
		ft_stop(stack);
	ft_ranking(stack);
	return ;
}
