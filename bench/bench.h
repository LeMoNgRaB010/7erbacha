/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:44:59 by youmali           #+#    #+#             */
/*   Updated: 2026/12/01 16:02:00 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BENCH_H
# define BENCH_H

# include "../push_swap.h"

typedef struct s_opcount
{
	int			sa;
	int sb; //, pa, pb, ra, rb, rr, rra, rrb,rrr
	int			pa;
	int			pb;
	int			ra;
	int			rb;
	int			rr;
	int			rra;
	int			rrb;
	int			rrr;
}				t_opcount;

typedef struct s_bbench
{
	int			porcentage;
	t_options	*start_used; // had t_options ma3rfch finahiya
	t_opcount	numop;
	int			total_op;
}				t_bench;

// i should add ssome init struct

void			display_bench(t_bench *bench, t_data *stack_a,
					t_options *option);
/*typedef struct s_num_op
{
	int


}t_num_op;*/

#endif
