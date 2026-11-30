/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:57:22 by sech-cha          #+#    #+#             */
/*   Updated: 2026/11/30 18:32:00 by youmali          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
# include "bench/bench.h" 
int	main(int ac, char **av)
{
	t_data		*stack;
	t_options	options;
	t_bench		bench;


	if (!ft_parse_options(ac, av, &options))
		return (write(2, "Error\n", 6), 1);
	stack = ft_create_stack(ac, av);
	if (!stack)
		return (write(2, "Error\n", 6), 1);
	display_bench(&bench,stack,&options);
	ft_sort(stack, &options);
	ft_free_stack(stack);
	//display_bench(&bench,stack,&options);
	free(stack);
	return (0);
}
