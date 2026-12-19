/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   linkedlist.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 00:19:44 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/19 10:58:33 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

t_lst	*create_node(int nbr)
{
	t_lst	*new_node;

	new_node = malloc(sizeof(t_lst));
	if (!new_node)
		return (NULL);
	new_node->nbr = nbr;
	new_node->next = new_node;
	new_node->prev = new_node;
	return (new_node);
}

void	ft_lst_add_back(t_lst	**head, t_lst *new_node)
{
	if (!(*head))
	{
		(*head) = new_node;
		return ;
	}
	(*head)->prev->next = new_node;
	new_node->prev = (*head)->prev;
	(*head)->prev = new_node;
	new_node->next = (*head);
}

void	ft_lst_add_front(t_lst	**head, t_lst *new_node)
{
	if (!(*head))
	{
		(*head) = new_node;
		return ;
	}
	(*head)->prev->next = new_node;
	new_node->prev = (*head)->prev;
	new_node->next = (*head);
	(*head)->next = (*head)->next;
	(*head)->prev = new_node;
	(*head) = new_node;
}

t_lst	*ft_pop(t_lst **head)
{
	t_lst	*first_node;

	if ((*head)->next == (*head))
	{
		first_node = (*head);
		(*head) = NULL;
		first_node->next = first_node;
		first_node->prev = first_node;
		return (first_node);
	}
	first_node = (*head);
	(*head)->prev->next = (*head)->next;
	(*head)->next->prev = (*head)->prev;
	(*head) = (*head)->next;
	first_node->next = first_node;
	first_node->prev = first_node;
	return (first_node);
}

void	ft_lsclear(t_lst **head)
{
	t_lst	*tmp1;
	t_lst	*tmp2;
	t_lst	*tmp3;

	if (!*head)
		return ;
	else if ((*head) == (*head)->next)
	{
		free((*head));
		(*head) = NULL;
		return ;
	}
	tmp1 = (*head)->next;
	tmp2 = (*head);
	while (tmp2 != tmp1)
	{
		tmp3 = tmp1->next;
		free(tmp1);
		tmp1 = tmp3;
	}
	free(tmp2);
	(*head) = NULL;
}

void	ft_print_lst(t_lst	*head)
{
	t_lst	*show;

	if (!head)
	{
		printf("the list is empty\n");
		return ;
	}
	show = head->next;
	printf("%d\n",head->nbr);
	while (show != head)
	{
		printf("%d\n", show->nbr);
		show = show->next;
	}
	printf("test\n");
	// printf("--------- with prev  --------\n");
	// show = head->prev;
	// while (show != head)
	// {
	// 	printf("%d\n", show->nbr);
	// 	show = show->prev;
	// }
	// printf("%d\n",head->nbr);
}