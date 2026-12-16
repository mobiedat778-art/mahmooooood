/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_mark.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mobaidat <mobaidat@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 21:20:48 by mobaidat          #+#    #+#             */
/*   Updated: 2026/12/16 21:50:07 by mobaidat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_disorder(double disorder)
{
	int		n;
	char	c1;
	char	c2;

	n = disorder * 10000 + 0.5;
	write(2, "[bench] disorder: ", ft_strlen("[bench] disorder: "));
	ft_putnbr_fd(n / 100, 2);
	c2 = n % 10 + '0';
	c1 = n / 10 % 10 + '0';
	write(2, ".", 1);
	write(2, &c1, 1);
	write(2, &c2, 1);
	write(2, "%", 1);
}

static void	print_strategy(double disorder, t_strategy strategy)
{
	write(2, "[bench] strategy: ", ft_strlen("[bench] strategy: "));
	if (strategy == SIMPLE)
		write(2, "Simple / O(n²)", ft_strlen("Simple / O(n²)"));
	else if (strategy == MEDIUM)
		write(2, "Medium / O(n√n)", ft_strlen("Medium / O(n√n)"));
	else if (strategy == COMPLEX)
		write(2, "Complex / O(n log n)", ft_strlen("Complex / O(n log n)"));
	else
	{
		if (disorder < 0.2)
			write(2, "Adaptive / O(n²)", ft_strlen("Adaptive / O(n²)"));
		else if (disorder < 0.5)
			write(2, "Adaptive / O(n√n)", ft_strlen("Adaptive / O(n√n)"));
		else
			write(2, "Adaptive / O(n log n)", 21);
	}
}

static int	count_operations(int *count_op)
{
	int	i;
	int	total;

	i = 0;
	total = 0;
	while (i < 11)
	{
		total += count_op[i];
		i++;
	}
	return (total);
}

static void	print_operations(int *count_op)
{
	write(2, "[bench] sa: ", ft_strlen("[bench] sa: "));
	ft_putnbr_fd(count_op[SA], 2);
	write(2, " sb: ", 5);
	ft_putnbr_fd(count_op[SB], 2);
	write(2, " ss: ", 5);
	ft_putnbr_fd(count_op[SS], 2);
	write(2, " pa: ", 5);
	ft_putnbr_fd(count_op[PA], 2);
	write(2, " pb: ", 5);
	ft_putnbr_fd(count_op[PB], 2);
	write(2, "\n", 1);
	write(2, "[bench] ra: ", ft_strlen("[bench] ra: "));
	ft_putnbr_fd(count_op[RA], 2);
	write(2, " rb: ", 5);
	ft_putnbr_fd(count_op[RB], 2);
	write(2, " rr: ", 5);
	ft_putnbr_fd(count_op[RR], 2);
	write(2, " rra: ", 6);
	ft_putnbr_fd(count_op[RRA], 2);
	write(2, " rrb: ", 6);
	ft_putnbr_fd(count_op[RRB], 2);
	write(2, " rrr: ", 6);
	ft_putnbr_fd(count_op[RRR], 2);
}

void	bench_mark(double disorder, t_strategy strategy, int *count_op)
{
	int	total;

	print_disorder(disorder);
	write(2, "\n", 1);
	print_strategy(disorder, strategy);
	write(2, "\n", 1);
	total = count_operations(count_op);
	write(2, "[bench] total_ops: ", ft_strlen("[bench] total_ops: "));
	ft_putnbr_fd(total, 2);
	write(2, "\n", 1);
	print_operations(count_op);
	write(2, "\n", 1);
}
