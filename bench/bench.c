/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:52:47 by youmali           #+#    #+#             */
/*   Updated: 2026/12/01 10:37:39 by youmali          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"



bench *bench_init(stack *stackA)
{
    bench *bench_var;
    int i;

    i = 0;
    bench_var=malloc(sizeof(bench));
    if(!bench_var)
        return (NULL);
    bench_var->porcentage=ft_disorder(stackA);
    ft_memcpy(bench_var->str,"none",5); // 7ta dir lparsse
    bench_var->total_ops=0;
    while (i< 11)
        bench_var->arr[i++]=0;   
    return (bench_var);
    
}

void print_bench(bench *benvar)
{
    ft_putstr_fd("[bench] disorder:", 2);
    ft_putnbr_fd(benvar->porcentage, 2);
    ft_putstr_fd("%\n",2);
    ft_putstr_fd("[bench] strategy:", 2);
    ft_putstr_fd(benvar->str, 2);
    ft_putstr_fd("[bench] total_ops:", 2);
    ft_putnbr_fd(benvar->total_ops, 2);

}

/*int porcentage(double metric_val)
{
    return (metric_val * 100);
}

char *return_option()
{
    t_options op;

    return () 
}

void display_bench(t_bench *bench, t_data *stack,t_options *option)
{
    bench->porcentage= porcentage(ft_disorder(stack));
    bench->start_used=option;  //will create a func that will desplay it 
     ft_putstr_fd("[Bench]", 1); 
    ft_putstr_fd("the porcenatge --->", 1);  
    ft_putnbr_fd(bench->porcentage, 1);
    ft_putstr_fd("%\n", 1); 
}*/