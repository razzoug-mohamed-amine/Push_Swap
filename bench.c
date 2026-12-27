/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrazzoug <mrazzoug@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 13:30:28 by  babounah         #+#    #+#             */
/*   Updated: 2026/12/27 18:16:23 by mrazzoug         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_print_strategy(int strategy, float digit)
{
	if (strategy == 8)
		write(2, "Simple / O(n^2)\n", 16);
	else if (strategy == 6)
		write(2, "Medium / O(n√n)\n", 18);
	else if (strategy == 4)
		write(2, "Complex / O(n log n)\n", 21);
	else if (strategy == 2 || strategy == 0)
	{
		if (digit < 0.2 || digit == 1)
			write(2, "Adaptive / O(n^2)\n", 18);
		else if (digit >= 0.2 && digit < 0.5)
			write(2, "Adaptive / O(n√n)\n", 20);
		else if (digit >= 0.5)
			write(2, "Adaptive / O(n log n)\n", 22);
	}
}

void	ft_putnbr(int nbr)
{
	char	c;

	if (nbr > 9)
		ft_putnbr(nbr / 10);
	c = (nbr % 10) + 48;
	write(2, &c, 1);
}

void	ft_put_op(t_op *opera)
{
	write(2, "\n[bench] sa:  ", 14);
	ft_putnbr(opera->sa);
	write(2, "  sb:  ", 7);
	ft_putnbr(opera->sb);
	write(2, "  ss:  ", 7);
	ft_putnbr(opera->ss);
	write(2, "  pa:  ", 7);
	ft_putnbr(opera->pa);
	write(2, "  pb:  ", 7);
	ft_putnbr(opera->pb);
	write(2, "\n[bench] ra:  ", 14);
	ft_putnbr(opera->ra);
	write(2, "  rb:  ", 7);
	ft_putnbr(opera->rb);
	write(2, "  rr:  ", 7);
	ft_putnbr(opera->rr);
	write(2, "  rra:  ", 8);
	ft_putnbr(opera->rra);
	write(2, "  rrb:  ", 8);
	ft_putnbr(opera->rrb);
	write(2, "  rrr:  ", 8);
	ft_putnbr(opera->rrr);
}

void	ft_print_disorder(int i, int digit, char c, float disorder)
{
	if (disorder == 1)
		write(2, "100.00", 6);
	else if (disorder == 0.00)
		write(2, "0.00", 4);
	else
	{
		while (i)
		{
			c = (digit / i) + 48;
			write(2, &c, 1);
			digit = digit % i;
			i = i / 10;
			if (i == 10)
				write(2, ".", 1);
		}
	}
}

void	ft_bench(t_op *opera, int digit, int strategy, float disorder)
{
	int	nbr;

	write(2, "[bench] disorder:  ", 19);
	ft_print_disorder(1000, digit, 'c', disorder);
	write(2, "%\n[bench] stratery:  ", 21);
	ft_print_strategy(strategy, disorder);
	nbr = opera->pa + opera->pb + opera->ra + opera->rb + opera->rr
		+ opera->rra + opera->rrb + opera->rrr + opera->sa + opera->sb
		+ opera->ss;
	write(2, "[bench] total_ops:  ", 20);
	ft_putnbr(nbr);
	ft_put_op(opera);
	write(2, "\n", 1);
}
