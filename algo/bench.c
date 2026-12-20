#include "../push_swap.h"

void ft_print_strategy(int strategy ,float digit)
{
	if (strategy == 8)
		write(1, "Simple / O(n^2)\n", 16);
	else if (strategy == 6)
		write(1, "Medium / O(n√n)\n", 16);
	else if (strategy == 4)
		write(1, "Complex / O(n log n)\n", 21);
	else if (strategy == 2 || strategy == 0)
	{
		if (digit <= 0.2)
			write(1, "Adaptive / O(n^2)\n", 18);
		else if (digit > 0.2 && digit <= 0.5)
			write(1, "Adaptive / O(n√n)\n", 18);
		else if (digit > 0.5)
			write(1, "Adaptive / O(n log n)\n", 22);
	}
}

void ft_putnbr(int nbr)
{
	char c;

	if (nbr > 9)
		ft_putnbr(nbr / 10);
	c = (nbr % 10) + 48;
	write(1, &c, 1);
}

void ft_put_op(t_op *opera)
{
	write(1, "\n[bench] sa:  ", 14);
	ft_putnbr(opera->sa);
	write(1, "  sb:  ", 7);
	ft_putnbr(opera->sb);
	write(1, "  ss:  ", 7);
	ft_putnbr(opera->ss);
	write(1, "  pa:  ", 7);
	ft_putnbr(opera->pa);
	write(1, "  pb:  ", 7);
	ft_putnbr(opera->pb);
	write(1, "\n[bench] ra:  ", 14);
	ft_putnbr(opera->ra);
	write(1, "  rb:  ", 7);
	ft_putnbr(opera->rb);
	write(1, "  rr:  ", 7);
	ft_putnbr(opera->rr);
	write(1, "  rra:  ", 8);
	ft_putnbr(opera->pa);
	write(1, "  rrb:  ", 8);
	ft_putnbr(opera->rrb);
	write(1, "  rrr:  ", 8);
	ft_putnbr(opera->rrr);
}

void	ft_bench(t_op *opera, int digit, int strategy, float disorder)
{
	int	nbr;
	char c;
	int	i;

	nbr = digit;
	write(1, "[bench] disoder:  ", 18);
	i = 1000;
	while (i)
	{
		c =  (digit / i) + 48;
		write(1, &c, 1);
		digit = digit % i;
		i = i / 10;
		if (i == 10)
			write(1, ".", 1);
	}
	write(1, "%\n[bench] stratery:  ", 21);
	ft_print_strategy(strategy, disorder);
	nbr = opera->pa + opera->pb + opera->ra + opera->rb + opera->rr
		+ opera->rra + opera->rrb + opera->rrr + opera->sa + opera->sb + opera->ss;
	write(1, "[bench] total_ops:  ", 20);
	ft_putnbr(nbr);
	ft_put_op(opera);
	write(1, "\n", 1);
}
