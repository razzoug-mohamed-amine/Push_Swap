/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 14:46:39 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/28 22:53:12 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_lst
{
	int				nbr;
	struct s_lst	*prev;
	struct s_lst	*next;
	int				rank;
}	t_lst;

typedef struct s_data
{
	t_lst	*head_a;
	t_lst	*head_b;
	int		size_a;
	int		size_b;
}	t_data;

typedef struct s_op
{
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
	int	pa;
	int	pb;
	int	sa;
	int	sb;
	int	ss;
}	t_op;

typedef struct s_flag
{
	int	bench;
	int	simple;
	int	medium;
	int	complex;
	int	adaptive;
}	t_flag;

// _------ playing with the linked list-----_

t_lst	*ft_newlst(int n);
void	ft_add_front(t_lst **head, t_lst *new_node);
void	ft_add_back(t_lst **head, t_lst *new_node);
void	ft_exit(t_data *stack);
void	ft_stop(t_data *stack);
void	ft_lstclear(t_lst **head);

// ++++++++ parser +++++++

void	ft_nbrarg(t_data *stack, char **argv, int argc, t_flag *flags);
void	ft_stringarg(t_data *stack, char *str, int i);
int		ft_atoi(char *str, int *i, t_data *stack, int sign);
void	ft_flag(char *str, t_flag *flags, t_data *stack);

// +++++++++ operation +++++

void	ra(t_data *stack, t_op *opera);
void	rb(t_data *stack, t_op *opera);
void	rr(t_data *stack, t_op *opera);
void	rra(t_data *stack, t_op *opera);
void	rrb(t_data *stack, t_op *opera);
void	rrr(t_data *stack, t_op *opera);
void	pb(t_data *stack, t_op *opera);
void	pa(t_data *stack, t_op *opera);
void	sa(t_data *stack, t_op *opera);
void	sb(t_data *stack, t_op *opera);
void	ss(t_data *stack, t_op *opera);

// ++++++++++ algos function +++++

void	ft_selection(t_data *stack, t_op *opera);
void	chunk_sort(t_data *stack, t_op *opera);
void	ft_radix(t_data *stack, int nbr, int rotations, t_op *opera);
void	ft_adaptive(t_data *stack, t_op *opera, double digit);
void	ft_bench(t_op *opera, int digit, int strategy, double disorder);
void	ft_five_elements(t_data *stack, t_op *opera);
void	ft_three_elements(t_data *stack, t_op *opera);

// +++++++++ organizing

void	ft_checker(t_data *stack, char *str, int *i, int sign);
void	ft_ranking(t_data *stack);
void	ft_check_double(t_lst *head, int nmb, t_data *stack);
int		ft_strcmp(char *str1, char *str2);
int		ft_check_flags(t_flag *flags);

// ++++++++++++ disorder

double	compute_disorder(t_data *stack, int i, double mistakes, double pairs);

#endif