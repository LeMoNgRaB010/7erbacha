/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:44:59 by youmali           #+#    #+#             */
/*   Updated: 2026/11/30 18:30:35 by youmali          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BENCH_H
#define BENCH_H

#include "../push_swap.h"

typedef struct bench_s
{
int porcentage;
t_options *start_used;
int totatl_op;
int arr[12];
}t_bench;

void display_bench(t_bench *bench, t_data *stack_a,t_options *option);
/*typedef struct s_num_op
{
    int 


}t_num_op;*/



#endif