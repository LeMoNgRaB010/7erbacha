/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:57:22 by sech-cha          #+#    #+#             */
/*   Updated: 2026/11/30 18:42:35 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int main(int ac, char **av)
{
    t_data      *stack;
    t_options   options;

    if (ac < 2)
        return (0);
    if (ft_parse_options(ac, av, &options) == -1)
        return (1);
    stack = ft_create_stack(ac, av);
    if (!stack)
        return (1);
    stack->bench.enabled = options.bench;
    if (stack->bench.enabled)
        stack->bench.disorder = ft_disorder(stack);
    ft_sort(stack, &options);
    ft_bench_report(stack, &options);
    ft_free_stack(stack);
    free(stack);
    return (0);
}
