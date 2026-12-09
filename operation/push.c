

#include "../push_swap.h"

void	pb(t_lst **headA, t_lst **headB)
	{
	if (!*headA)
		return ;
	add_front(headB, pop(headA));
	write(1, "pb\n", 3);
}

void	pa(t_lst **headA, t_lst **headB)
{
	if (!*headB)
		return ;
	add_front(headA, pop(headB));
	write(1, "pa\n", 3);
}
