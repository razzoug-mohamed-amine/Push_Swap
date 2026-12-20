#include "../push_swap.h"

void ft_radix(t_data *stack, int nbr, int rotations, t_op *opera)
{
	int first;

	while(nbr != 0 && rotations++ > -1)
		nbr = nbr / 2;
	nbr = 1;
	while (rotations--)
	{
		first = stack->size_a;
		while (first--)
		{
			if ((stack->head_a->rank & nbr) != nbr)
				pb(stack, opera);
			else
				ra(stack, opera);
		}
		while (stack->head_b)
			pa(stack, opera);
		nbr = nbr * 2;
	}
}
