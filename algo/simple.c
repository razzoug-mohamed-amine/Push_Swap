#include "../push_swap.h"

static int ft_shortess_path(t_data *stack, int position)
{
	t_lst	*tmp;
	int		counter;

	counter = 0;
	tmp = stack->head_a;
	while (tmp->rank != position)
	{
		tmp = tmp->next;
		counter++;
	}
	if (counter <= stack->size_a / 2)
		return (1);
	return (0);
}

void ft_selection(t_data *stack, t_op *opera)
{
	int position;

	position = 0;
	while(stack->head_a != stack->head_a->next)
	{
			if (ft_shortess_path(stack, position) == 1)
				while (stack->head_a->rank != position)
					ra(stack, opera);
			else
				while (stack->head_a->rank != position)
					rra(stack, opera);
			position++;
			pb(stack, opera);	
	}
	while (stack->head_b != NULL)
		pa(stack, opera);
}