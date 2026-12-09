


#include "../push_swap.h"

void	ra(t_lst **head)
{
	if (!*head)
		return ;
	(*head) = (*head)->next;
	write(1, "ra\n", 3);
}

void	rb(t_lst **head)
{
	if (!*head)
		return ;
	(*head) = (*head)->next;
	write(1, "rb\n", 3);
}

void	rr(t_lst **headA, t_lst **headB)
{
	if (!*headA || !*headB)
		return ;
	(*headA) = (*headA)->next;
	(*headB) = (*headB)->next;
	write(1, "rr\n", 3);
}
