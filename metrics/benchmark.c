/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:44:22 by sech-cha          #+#    #+#             */
/*   Updated: 2026/11/30 18:41:37 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../Libft/libft.h"
#include "../push_swap.h"

static int	ft_total_ops(t_bench *bench)
{
	return (bench->sa + bench->sb + bench->ss + bench->pa + bench->pb
		+ bench->ra + bench->rb + bench->rr + bench->rra + bench->rrb
		+ bench->rrr);
}

static void	ft_print_disorder(int disorder)
{
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(disorder, 2);
	ft_putstr_fd("%\n", 2);
}

static void	ft_print_strategy(t_options *options)
{
	ft_putstr_fd("[bench] strategy: ", 2);
	if (options->simple)
		ft_putstr_fd("simple (O(n^2))\n", 2);
	else if (options->medium)
		ft_putstr_fd("medium (O(n*sqrt(n)))\n", 2);
	else if (options->complex)
		ft_putstr_fd("complex (O(n*log(n)))\n", 2);
	else
		ft_putstr_fd("adaptive\n", 2);
}

static void	ft_print_total(t_bench *bench)
{
	ft_putstr_fd("[bench] total ops: ", 2);
	ft_putnbr_fd(ft_total_ops(bench), 2);
	ft_putstr_fd("\n", 2);
}

static void	ft_print_swaps(t_bench *bench)
{
	ft_putstr_fd("[bench] sa: ", 2);
	ft_putnbr_fd(bench->sa, 2);
	ft_putstr_fd("  sb: ", 2);
	ft_putnbr_fd(bench->sb, 2);
	ft_putstr_fd("  ss: ", 2);
	ft_putnbr_fd(bench->ss, 2);
	ft_putstr_fd("\n", 2);
}

static void	ft_print_pushes(t_bench *bench)
{
	ft_putstr_fd("[bench] pa: ", 2);
	ft_putnbr_fd(bench->pa, 2);
	ft_putstr_fd("  pb: ", 2);
	ft_putnbr_fd(bench->pb, 2);
	ft_putstr_fd("\n", 2);
}

static void	ft_print_rotations(t_bench *bench)
{
	ft_putstr_fd("[bench] ra: ", 2);
	ft_putnbr_fd(bench->ra, 2);
	ft_putstr_fd("  rb: ", 2);
	ft_putnbr_fd(bench->rb, 2);
	ft_putstr_fd("  rr: ", 2);
	ft_putnbr_fd(bench->rr, 2);
	ft_putstr_fd("\n", 2);
}

static void	ft_print_reverse_rotations(t_bench *bench)
{
	ft_putstr_fd("[bench] rra: ", 2);
	ft_putnbr_fd(bench->rra, 2);
	ft_putstr_fd("  rrb: ", 2);
	ft_putnbr_fd(bench->rrb, 2);
	ft_putstr_fd("  rrr: ", 2);
	ft_putnbr_fd(bench->rrr, 2);
	ft_putstr_fd("\n", 2);
}

void	ft_bench_report(t_data *stack, t_options *options)
{
	if (!stack || !options || !stack->bench.enabled)
		return ;
	ft_print_disorder(stack->bench.disorder);
	ft_print_strategy(options);
	ft_print_total(&stack->bench);
	ft_print_swaps(&stack->bench);
	ft_print_pushes(&stack->bench);
	ft_print_rotations(&stack->bench);
	ft_print_reverse_rotations(&stack->bench);
}
