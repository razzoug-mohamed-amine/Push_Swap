/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 03:00:42 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/07 05:51:31 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int main(void)
{
	t_lst   *headA;
    t_lst   *headB;

	headA = NULL; 
    headB = NULL;
	int i;
	i = 4;
	while (i)
	{
		add_front(&headA, create_node(i));
		i--;
	}
    printf("------------ before pb --------------\n");
	print_lst(headA, 4);
    printf("------------------ after pop ---------------\n");
    pb(&headA, &headB);
    pb(&headA, &headB);
    // ra(&headA);
    // rb(&headB);
    // rrb(&headB);
    // rra(&headA);
    rrr(&headA, &headB);
    rr(&headA, &headB);
    pa(&headA, &headB);
    pa(&headA, &headB);
    printf("================= lst A ============\n");
    print_lst(headA, 4);
    printf("================= lst B ============\n");
    print_lst(headB, 4);
	ft_lst_clear(&headA);
}