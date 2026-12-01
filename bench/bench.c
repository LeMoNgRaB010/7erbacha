/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:52:47 by youmali           #+#    #+#             */
/*   Updated: 2026/12/01 22:53:13 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

bench	*bench_init(stack *stackA)
{
	bench	*bench_var;
	int		i;

	i = 0;
	bench_var = malloc(sizeof(bench));
	if (!bench_var)
		return (NULL);
	bench_var->disorder = ft_disorder(stackA);
	ft_memcpy(bench_var->strategy, "none", 5); // 7ta dir lparsse
	bench_var->total_ops = 0;
	while (i < 11)
		bench_var->op[i++] = 0;
	return (bench_var);
}

void	print_bench(bench *benvar)
{
	ft_putstr_fd("[bench] disorder:", 2);
	ft_putnbr_fd(benvar->disorder, 2);
	ft_putstr_fd("%\n", 2);
	ft_putstr_fd("[bench] strategy:", 2);
	ft_putstr_fd(benvar->strategy, 2);
	ft_putstr_fd("[bench] total_ops:", 2);
	ft_putnbr_fd(benvar->total_ops, 2);
}
