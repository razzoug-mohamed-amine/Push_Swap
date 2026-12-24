/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By:  babounah <babounah@student.1337.ma>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 11:18:55 by  babounah         #+#    #+#             */
/*   Updated: 2026/12/24 13:37:58 by  babounah        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	ft_check_opera(char *str)
{
	if (ft_strcmp(str, "ra\n"))
		return (1);
	else if (ft_strcmp(str, "rb\n"))
		return (1);
	else if (ft_strcmp(str, "rr\n"))
		return (1);
	else if (ft_strcmp(str, "rra\n"))
		return (1);
	else if (ft_strcmp(str, "rrb\n"))
		return (1);
	else if (ft_strcmp(str, "rrr\n"))
		return (1);
	else if (ft_strcmp(str, "pa\n"))
		return (1);
	else if (ft_strcmp(str, "pb\n"))
		return (1);
	else if (ft_strcmp(str, "sa\n"))
		return (1);
	else if (ft_strcmp(str, "sb\n"))
		return (1);
	else if (ft_strcmp(str, "ss\n"))
		return (1);
	else
		return (0);
}

char	*ft_checker_bonus(t_data *stack)
{
	char	*tmp;
	char	*str;
	char	*holder;

	str = NULL;
	while (1)
	{
		tmp = get_next_line(0, stack);
		if (tmp == NULL)
			continue ;
		else if (tmp[0] == '\0')
			break ;
		else if (ft_check_opera(tmp))
		{
			holder = ft_strjoin(str, tmp, stack);
			free (str);
			str = holder;
		}
		else
			ft_error(tmp, str, stack);
		free(tmp);
	}
	free(tmp);
	return (str);
}

void	ft_execute_opera(char *str, t_data *stack)
{
	if (ft_strcmp(str, "ra\n"))
		ra(stack);
	else if (ft_strcmp(str, "rb\n"))
		rb(stack);
	else if (ft_strcmp(str, "rr\n"))
		rr(stack);
	else if (ft_strcmp(str, "rra\n"))
		rra(stack);
	else if (ft_strcmp(str, "rrb\n"))
		rrb(stack);
	else if (ft_strcmp(str, "rrr\n"))
		rrr(stack);
	else if (ft_strcmp(str, "pa\n"))
		pa(stack);
	else if (ft_strcmp(str, "pb\n"))
		pb(stack);
	else if (ft_strcmp(str, "sa\n"))
		sa(stack);
	else if (ft_strcmp(str, "sb\n"))
		sb(stack);
	else if (ft_strcmp(str, "ss\n"))
		ss(stack);
}

void	ft_copy(char *src, char *dst, int size)
{
	int	i;

	i = 0;
	while (size-- != 1)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
}

void	ft_use_str(char *str, t_data *stack)
{
	char	*buffer;
	int		end;
	int		start;

	if (str == NULL)
		return ;
	buffer = malloc(10);
	if (buffer == NULL)
		ft_error(str, NULL, stack);
	end = 0;
	while (1)
	{
		start = end;
		while (str[end] && str[end] != '\n')
			end++;
		if (str[end] == '\n')
			end++;
		ft_copy(str, buffer, end - start + 1);
		ft_execute_opera(buffer, stack);
		if (str[end] == '\0')
			break ;
		end++;
	}
	ft_free(str, buffer);
}
