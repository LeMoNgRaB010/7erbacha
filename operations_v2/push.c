/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 20:56:46 by youmali           #+#    #+#             */
/*   Updated: 2026/12/01 05:46:41 by youmali          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../push_swap.h"

void push_a(stack *stackA, stack *stackB, bench *benvar)
{
    t_list *node;

    node = pop(stackB);
    push(stackA,node);
    ft_putstr_fd("pa\n",1);
    if (!benvar)
        return ;
    benvar->arr[pa]++;
    benvar->total_ops++;
}

void push_b(stack *stackA, stack *stackB,bench *benvar)
{
     t_list *node;

    node = pop(stackA);
    push(stackB,node);
    ft_putstr_fd("pb\n",1);
    if (!benvar)
        return ;
    benvar->arr[pb]++;
    benvar->total_ops++;
}
void swap_a(stack *stackA, bench *benvar)
{
    t_list  *node;
    t_list  *node2;
    
    if (!stackA)
        return ;
    if (stackA->length < 2)
        return ;
    node = pop(stackA);
    node2 = pop(stackA);
    push(stackA,node);
    push(stackA,node2);
    ft_putstr_fd("sa\n",1);
    if (!benvar)
        return ;
    benvar->arr[sa]++;
    benvar->total_ops++;
}
void swap_b(stack *stackB, bench *benvar)
{
    t_list  *node;
    t_list  *node2;
    
    if (!stackB)
        return ;
    if (stackB->length < 2)
        return ;
    node = pop(stackB);
    node2 = pop(stackB);
    push(stackB, node);
    push(stackB, node2);
    ft_putstr_fd("sb\n",1);
    if (!benvar)
        return;
    benvar->arr[sb]++;
    benvar->total_ops++;
}

void swap_ss(stack *stackA, stack *stackB, bench *benvar)
{
    swap_helper(stackA);
    swap_helper(stackB);
    ft_putstr_fd("ss\n",1);
    if (!benvar)
        return ;
    benvar->arr[ss]++;
    benvar->total_ops++;
}

/*void reverse_rotate_rrr(stack *stackA, stack *stackB, bench *benvar) 
{
reverse_rotate_a(stackA, benvar);
reverse_rotate_b(stackB, benvar);
ft_putstr_fd("rrr\n",1);
if (!benvar)
    return ;
benvar->arr[rrr]++;
benvar->total_ops++;
}*/