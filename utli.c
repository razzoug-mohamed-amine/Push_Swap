#include "push_swap.h"
#include <stdio.h>
void ft_selection(t_data *stack);

int ft_free(t_lst **head)
{
	ft_lst_clear(head);
	write(2, "Error\n", 6);
	return (1);
}
// this function checks if we have are going to add a dublicate
int ft_checker(t_lst *head, int nmb)
{
	t_lst *tmp;

	if (head == NULL)
		return (1);
	tmp = head->next;
	if (head->nbr == nmb)
			return (-1);
	while(tmp != head)
	{
		if (tmp->nbr == nmb)
			return (-1);
		tmp = tmp->next;
	}
	return(1);
}
 // this converse the string the number
int ft_atoi(char *str, int *i, int *n, int sign)
{
	ssize_t nmb;
	ssize_t nmb2;

	nmb = 0;
	if (str[*i] == '+' || str[*i] == '-')
		(*i)++;
	while(str[*i])
	{
		if (str[*i] >= '0' && str[*i] <= '9')
		{
			nmb2 = nmb;
			nmb = (nmb * 10) + (str[*i] - 48);
			if ((nmb - (str[*i] - 48)) / 10 != nmb2)
				*n = -1;
		}
		else if ((str[*i] == 32) || (str[*i] >= 9 && str[*i] <= 13))
			break;
		else 
			*n = -1;
		(*i)++;
	}
	nmb = sign * nmb;
	if (nmb > 2147483647 || nmb < -2147483648)
		*n = -1;
	return (nmb);
}
// this checks the malloc the atoi return and the checker return if someone failed

int ft_figure_it_out_man(t_lst **head, char *str, int *i, int sign) 
{
	int nbr;
	int n;
	t_lst *new_node;

	n = 0;
	nbr = ft_atoi(str, i, &n, sign);
	if (n == -1)
		return (-1);
	if (ft_checker(*head, nbr) == -1)
		return (-1);
	new_node = create_node(nbr);
	if (new_node == NULL)
		return (-1);
	add_back(head,new_node);
	return (1);
}

// this skips the basically you give her a string takes the number converse it and put it in the list with the help of other functions
int ft_stringarg(t_lst **head, char *str, int i, int n)
{
	if (!*str)
		return (-1);
	while (str[i] && n != -1)
	{
		while ((str[i] == 32) || (str[i] >= 9 && str[i] <= 13))
			i++;
		if (str[i] == '-'  && (str[i + 1] >= '0' && str[i + 1] <= '9'))
			n = ft_figure_it_out_man(head, str, &i, -1);
		else if (str[i] == '+'  && (str[i + 1] >= '0' && str[i + 1] <= '9'))
			n = ft_figure_it_out_man(head, str, &i, 1);
		else if (str[i] >= '0' && str[i] <= '9')
			n = ft_figure_it_out_man(head, str, &i, 1);
        else if (str[i] != '\0')
			return(-1); // this for now just so we can know that an error acurade 
	}
	if(n == -1)
		return(-1);
	return (1);
}

void	ft_first(t_data *stack,int *smallest,t_lst *tmp,int *last_smallest)
{
	while (tmp != (stack->head_a))
	{
		if(*smallest > tmp->nbr)
			*smallest = tmp->nbr;
		tmp = tmp->next;
	}
	while (tmp->nbr != *smallest)
		tmp = tmp->next;
	tmp->rank = 0;
	*last_smallest = *smallest;
	while (tmp->nbr <= *smallest)
		tmp = tmp->next;
	*smallest = tmp->nbr;
}

void	ft_ranking(t_data *stack,int current, t_lst *tmp, int smallest)
{
	int		last_smallest;

	ft_first(stack, &smallest, tmp,&last_smallest);
	while (current != stack->size_a) 
	{
		tmp = stack->head_a->next;
		if(smallest > stack->head_a->nbr && stack->head_a->nbr > last_smallest)
			smallest = stack->head_a->nbr;
		while (tmp != (stack->head_a))
		{
			if(smallest > tmp->nbr && tmp->nbr > last_smallest)
				smallest = tmp->nbr;
			tmp = tmp->next;
		}
		while (tmp->nbr != smallest)
			tmp = tmp->next;
		tmp->rank = current;
		current++;
		if (current == stack->size_a)
			break;
		last_smallest = smallest;
		while (tmp->nbr <= smallest)
			tmp = tmp->next;
		smallest = tmp->nbr;
	}
}

void	ft_count_size(t_data *stack)
{
	t_lst *tmp;
	int count;

	count = 0;
	if (stack->head_a == NULL)
		return;
	tmp = stack->head_a->next;
	count++;
	while(stack->head_a != tmp)
	{
		tmp = tmp->next;
		count++;
	}
	stack->size_a = count;
	return;
}
int ft_nbrarg(t_data *stack, char **argv, int argc) // this for agrv argc type of input
{
	int pos = 1;

	while (pos < argc)
	{
		if (ft_stringarg(&stack->head_a, argv[pos],0,0) == -1)
			return (-1);
		pos++;
	}


	
	ft_count_size(stack);
	if (stack->size_a == 1)
		return (0);
	if (stack->size_a == 0)
		return (-1);
	ft_ranking(stack, 1, stack->head_a->next, stack->head_a->nbr);
	return (1);
}

///////////////////////////////////////////////////////////////////////////////
// int main(int arc, char **arv)
// {
// 	t_data *stack = malloc(sizeof(t_data));

// 	stack->head_a = NULL;
// 	stack->head_b = NULL;
// 	stack->size_a = 0;
	
// 	if (ft_nbrarg(stack, arv, arc) == -1)
// 	{
// 		return(ft_free(&stack->head_a));
// 	}

// 	print_lst(stack->head_a);
// 	printf("----------------\n");
// 	ft_selection(stack);
// 	print_lst(stack->head_a);
// }



	// headb = NULL;
	// int done = 0;
	// while(done != 1)
	// {
	// 	tmp = heada->prev;
	// 	smalles = heada->nbr; 
	// 	while (tmp != heada )
	// 	{
	// 		if (heada->nbr < smalles)
	// 			smalles = heada->nbr;
	// 		ra(&heada);
	// 	}
	// 	i = smalles;
	// 	while(heada->nbr != i)
	// 	{
	// 		ra(&heada);
	// 	}
	// 	pb(&heada,&headb);
	// 	tmp = heada->prev;
		
	// 	if (heada->next == heada)
	// 	{
	// 		done = 1;
	// 		while (headb != NULL)
	// 		{
	// 			pa(&heada,&headb);
	// 		}
	// 	}
	// }












// int main(int arc, char **arv)
// {
// 	t_lst *heada;
// 	t_lst *headb;
// 	t_lst *tmp;
// 	t_lst *going;
// 	int i;
// 	t_lst *swap;
// 	int smalles;
// 	int next_smalles;

// 	heada = NULL;
// 	if (ft_nbrarg(&heada, arv, arc) == -1)
// 	{
// 		return(ft_free(&heada));
// 	}
// 	headb = NULL;
// 	int done = 0;
// 	smalles = heada->prev->nbr;
// 	next_smalles = smalles;
// 	while(done != 1)
// 	{
// 		smalles = next_smalles;
// 		while (smalles != heada->nbr )
// 		{
// 			if (heada->nbr < smalles)
// 				smalles = heada->nbr;
// 			if (heada->nbr < next_smalles && heada->nbr > smalles )
// 				next_smalles = heada->nbr;
// 			ra(&heada);
// 		}
// 		while(heada->nbr != smalles)
// 		{
// 			ra(&heada);
// 		}
// 		pb(&heada,&headb);
// 		tmp = heada->prev;
		
// 		if (heada->next == heada)
// 		{
// 			done = 1;
// 			while (headb != NULL)
// 			{
// 				pa(&heada,&headb);
// 			}
// 		}
// 	}
// 	print_lst(heada);
// }





	// head = NULL;
	// ft_nbrarg(&head, arv, arc);
	// tmp = head->next;
	// while(head != tmp)
	// {
	// 	going = tmp;
	// 	while(head != going)
	// 	{
	// 		if (going->nbr < going->prev->nbr)
	// 		{
	// 			swap = going->prev;
	// 			if(swap == head)
	// 			{
	// 				head = going;
	// 				tmp = head->next;
	// 			}
	// 			going->next->prev = swap;
	// 			swap->prev->next = going;
	// 			going->prev = swap->prev;
	// 			swap->prev = going;
	// 			swap->next = going->next;
	// 			going->next = swap;
	// 		}
	// 		else
    // 			break;
	// 		going = going->prev;
	// 	}
	// 	tmp = tmp->next;
	// }
	// print_lst(head);