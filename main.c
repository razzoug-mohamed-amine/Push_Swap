/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 03:00:42 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/10 16:00:58 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// int main(void)
// {
// 	t_lst   *headA;
//     t_lst   *headB;

// 	headA = NULL; 
//     headB = NULL;
// 	int i;
// 	i = 4;
// 	while (i)
// 	{
// 		add_front(&headA, create_node(i));
// 		i--;
// 	}
//     printf("------------ before pb --------------\n");
// 	print_lst(headA, 4);
//     printf("------------------ after pop ---------------\n");
//     pb(&headA, &headB);
//     pb(&headA, &headB);
//     // ra(&headA);
//     // rb(&headB);
//     // rrb(&headB);
//     // rra(&headA);
//     rrr(&headA, &headB);
//     rr(&headA, &headB);
//     pa(&headA, &headB);
//     pa(&headA, &headB);
//     printf("================= lst A ============\n");
//     print_lst(headA, 4);
//     printf("================= lst B ============\n");
//     print_lst(headB, 4);
// 	ft_lst_clear(&headA);
// }

#include "push_swap.h"

// void	stack_count(t_data *head)
// {
// 	t_lst *tmp;

// 	if (!head->head_a)
// 		return ;
// 	tmp = head->head_a->next;
// 	head->size_a++;
// 	while (tmp != head->head_a)
// 	{
// 		head->size_a++;
// 		tmp = tmp->next;
// 	}
// }

// float	compute_disorder(t_data	*stack, int	i,int j)
// {
// 	float	mistakes;
// 	float	total_pairs;
// 	t_lst	*tmp1;
// 	t_lst	*tmp;

// 	if (stack->size_a == 1)
// 		return (1);
// 	mistakes = 0;
// 	total_pairs = 0;
// 	tmp = stack->head_a;
// 	i = 0;
// 	while (i <= stack->size_a - 1)
// 	{
// 		tmp1 = tmp->next;
// 		j = i + 1;
// 		while (j <= stack->size_a - 1)
// 		{
// 			total_pairs++;
// 			if (tmp->nbr > tmp1->nbr)
// 				mistakes++;
// 			tmp1 = tmp1->next;
// 			j++;
// 		}
// 		i++;
// 		tmp = tmp->next;
// 	}
// 	return (mistakes / total_pairs);
// }

int main(int ac, char **av)
{
	t_data stack;
	float i;

	
	stack.head_a = NULL;
	stack.head_b = NULL;
	stack.size_a = 0;
	ft_nbrarg(&stack, av, ac);
	
	// stack_count(&stack);
	// printf("************** clean list *******************\n");
	// print_lst(stack.head_a, stack.size_a);
	// printf("************** modified list list *******************\n");
	// // i = 0;
	// // while (i < 5)
	// // {
	// // 	pb(&head, &head_b);
	// // 	i++;
	// // }
	// sa(&head);
	// printf("************** modified list A *******************\n");	
	// print_lst(head, 5);
	// printf("************** modified list B *******************\n");
	// print_lst(head_b, 5);
}