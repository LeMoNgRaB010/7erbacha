/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:52:47 by youmali           #+#    #+#             */
/*   Updated: 2026/11/30 18:42:06 by youmali          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "bench.h"


int porcentage(double metric_val)
{
    return (metric_val * 100);
}

/*char *return_option()
{
    t_options op;

    return () 
}*/

void display_bench(t_bench *bench, t_data *stack,t_options *option)
{
    bench->porcentage= porcentage(ft_disorder(stack));
    bench->start_used=option;  //will create a func that will desplay it 
     ft_putstr_fd("[Bench]", 1); 
    ft_putstr_fd("the porcenatge --->", 1);  
    ft_putnbr_fd(bench->porcentage, 1);
    ft_putstr_fd("%\n", 1); 
}