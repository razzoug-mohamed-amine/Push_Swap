/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 14:46:39 by mrazzoug          #+#    #+#             */
/*   Updated: 2026/12/27 19:24:42 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_BONUS_H
# define PUSH_SWAP_BONUS_H

# include <stdlib.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1337
# endif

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
	t_lst	*opera;
}	t_data;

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
	e_sb,
	e_ss
};
// _------ playing with the linked list-----_

char	*get_next_line(int fd, t_data *stack);
char	*ft_free(char *s1, char *s2);
size_t	ft_strchr(char *str);
char	*ft_strjoin(char *s1, char *s2, t_data *satck);
size_t	ft_strlen(char *str);
void	ft_error(char *str1, char *str2, t_data *stack);
t_lst	*ft_newlst(int n);
void	ft_add_front(t_lst **head, t_lst *new_node);
void	ft_add_back(t_lst **head, t_lst *new_node);
void	ft_exit(t_data *stack);
void	ft_stop(t_data *stack);
void	ft_lstclear(t_lst **head);

// ++++++++ parser +++++++

void	ft_nbrarg(t_data *stack, char **argv, int argc);
void	ft_stringarg(t_data *stack, char *str, int i);
int		ft_atoi(char *str, int *i, t_data *stack, int sign);

// +++++++++ operation +++++

void	ra(t_data *stack);
void	rb(t_data *stack);
void	rr(t_data *stack);
void	rra(t_data *stack);
void	rrb(t_data *stack);
void	rrr(t_data *stack);
void	pb(t_data *stack);
void	pa(t_data *stack);
void	sa(t_data *stack);
void	sb(t_data *stack);
void	ss(t_data *stack);

// +++++++++ organizing

void	ft_checker(t_data *stack, char *str, int *i, int sign);
void	ft_ranking(t_data *stack);
void	ft_check_double(t_lst *head, int nmb, t_data *stack);
int		ft_strcmp(char *str1, char *str2);

// ++++++++++++ checker
void	ft_checker_bonus(t_data *stack);
void	ft_use_opera(t_data *stack);

#endif