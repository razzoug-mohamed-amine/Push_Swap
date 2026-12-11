/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   likedlist.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:50:41 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/11 17:38:38 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	add_front(t_lst **head, t_lst *new_node)
{
	if (!*head)
	{
		(*head)= new_node;
		return;
	}
	new_node->next = *head;
	new_node->prev = (*head)->prev;
	(*head)->prev->next = new_node;
	(*head)->prev = new_node;
	(*head) = new_node;
}
///badr added this

void	add_back(t_lst **head, t_lst *new_node)
{
	if (!*head)
	{
		(*head) = new_node;
		return;
	}
	(*head)->prev->next = new_node;
	new_node->prev = (*head)->prev;
	new_node->next = (*head);
	(*head)->prev = new_node;
}
///


t_lst *pop(t_lst **head)
{
	t_lst *poped_node;

	if (!*head)
		return (NULL);
	else if ((*head)->next == *head)
	{
		poped_node = *head;
		(*head) = NULL;
		poped_node->next = poped_node;
		poped_node->prev = poped_node;
		return (poped_node);
	}
	poped_node = (*head);
	(*head)->prev->next = (*head)->next;
	(*head)->next->prev = (*head)->prev;
	(*head) = poped_node->next;
	poped_node->next = poped_node;
	poped_node->prev = poped_node;
	return (poped_node);
}


void	ft_lst_clear(t_lst **head)
{
	t_lst	*tmp1;
	t_lst	*tmp2;

	if (*head == NULL) // there was a bug here where head head is always true so your last condition makes your function do nothing the only thing i had to do is remove it
		return ;
	else if ((*head) == (*head)->next)
	{
		free(*head);
		*head = NULL;
		return ;
	}
	tmp1 = (*head)->next;
	tmp2 = (*head);
	while (tmp1 != tmp2)
	{
		tmp1 = (*head)->next;
		free((*head));
		(*head) = tmp1;
	}
	(*head) = NULL;
}

t_lst *create_node(int n)
{
	t_lst *new_node;

	new_node = malloc(sizeof(t_lst));
	if (!new_node)
		return NULL;
	new_node->nbr = n;
	new_node->next = new_node;
	new_node->prev = new_node;
	new_node->rank = 0;
	return (new_node);
}

void print_lst(t_lst *lst)
{
	t_lst	*show;

	if (!lst)
	{
		printf("the list is empty\n");
		return;
	}
	show = lst->next;
	printf("nbr : %d\n", lst->nbr);
	// printf("rank : %d\n", lst->rank);
	while (show != lst)
	{
		printf("nbr : %d\n", show->nbr);
		// printf("this rank : %d\n", show->rank);
		show = show->next;
	}
	 // print with prev
// 	printf("+++++++++++++++Print with prev+++++++++++\n");
// 	show = lst->prev;
// 	i = 0;
// 	while (i < n)
// 	{
// 		printf("%d\n", show->nbr);
// 		show = show->prev;
// 		i++;
// 	}
}

