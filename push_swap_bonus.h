/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 23:57:54 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/19 09:22:07 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_BONUS_H
#define PUSH_SWAP_BONUS_H

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include "get_next_line/get_next_line.h"

typedef struct  s_lst
{
	struct s_lst	*next;
	struct s_lst	*prev;
	int				nbr;
	int				rank;
}	t_lst;

typedef struct s_data
{
	t_lst		*head_a;
	t_lst		*head_b;
	t_lst		*op;
	int			size_a;
	int			size_b;
} t_data;


enum s_op
{
	e_ra,
	e_rb,
	e_rr,
	e_rra,
	e_rrb,
	e_rrr,
	e_pa,
	e_pb,
	e_sa,
	e_sb
};

//                        making a list
t_lst	*create_node(int nbr);
void	ft_lst_add_back(t_lst	**head, t_lst *new_node);
void	ft_print_lst(t_lst	*head);
t_lst	*ft_pop(t_lst **head);
void	ft_lst_add_front(t_lst	**head, t_lst *new_node);
void	ft_lsclear(t_lst **head);

// ----------------- Help Funcion --------
int	ft_is_digit(int i);
int	ft_is_space(int i);
int	ft_bring_args(int ac, char **av, t_data *stack);

// ++++++++++++++++++++++++ operation ++++++++++++
void	sa(t_lst **head);
void	sb(t_lst **head);
void	rra(t_lst **head_a);
void	rrb(t_lst **head_b);
void	ra(t_lst **head_a);
void	rb(t_lst **head_b);
void	pb(t_data *stack);
void	pa(t_data *stack);
void	rrr(t_data *stack);
void	rr(t_data *stack);
void	rotation(t_lst	**head);

// ][][][][][][][][][][][][][][][]  CHECKER    [][][][][][][][][][][][][][][][][]
int		ft_get_op(t_data *stack);
void	ft_aply(t_data *stack, int op);
void	ft_verify(t_data *stack);

#endif
