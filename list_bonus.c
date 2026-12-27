/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 11:13:28 by babounah          #+#    #+#             */
/*   Updated: 2026/12/27 19:08:53 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_add_back(t_lst **head, t_lst *new)
{
	if (*head == NULL)
	{
		*head = new;
		return ;
	}
	(*head)->prev->next = new;
	new->prev = (*head)->prev;
	new->next = (*head);
	(*head)->prev = new;
}

t_lst	*ft_newlst(int content)
{
	t_lst	*lst;

	lst = malloc(sizeof(t_lst));
	if (lst == NULL)
		return (NULL);
	lst->nbr = content;
	lst->next = lst;
	lst->prev = lst;
	lst->rank = 0;
	return (lst);
}


void	ft_lstclear(t_lst **head)
{
	t_lst	*tmp;

	if ((*head) == NULL)
		return ;
	if ((*head)->next == (*head))
	{
		free((*head));
		(*head) = NULL;
		return ;
	}
	tmp = (*head)->prev->prev;
	while (tmp != (*head))
	{
		free(tmp->next);
		tmp = tmp->prev;
	}
	free(tmp->next);
	free((*head));
	(*head) = NULL;
}

void	ft_exit(t_data *stack)
{
	if (stack != NULL)
	{
		ft_lstclear(&stack->head_a);
		ft_lstclear(&stack->head_b);
		ft_lstclear(&stack->opera);
	}
	write(2, "Error\n", 6);
	free(stack);
	stack = NULL;
	exit (1);
}
