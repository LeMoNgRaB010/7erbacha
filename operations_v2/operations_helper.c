/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_helper.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 05:41:06 by youmali           #+#    #+#             */
/*   Updated: 2026/12/01 06:08:26 by youmali          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void swap_helper(stack *stack)
{
    t_list  *node;
    t_list  *node2;
    
    if (!stack)
        return ;
    if (stack->length < 2)
        return ;
    node = pop(stack);
    node2 = pop(stack);
    push(stack, node);
    push(stack, node2);
    
}

void rotate_helper(stack *stack)
{
     t_list *node;
    
    if (!stack)
        return ;
    if (stack->length < 2)
        return ;
    node = ft_lstlast(stack->head);
    node->next = pop(stack);
    stack->length++;
}

void reverse_rotate_helper(stack *stack)
{
    t_list  *node;
    t_list  *node2;
    
    if (!stack)
        return ;
    if (stack->length < 2)
        return ;
    node = stack->head;
    node2 = ft_lstlast(stack->head);
    while(node->next != node2)
        node = node->next;
    node->next=NULL;
    push(stack, node2);
    stack->length--;
}

void reverse_rotate_rrr(stack *stackA, stack *stackB, bench *benvar)
{
    reverse_rotate_helper(stackA);
    reverse_rotate_helper(stackB);
    ft_putstr_fd("rrr\n", 1);
    if (!benvar)
        return ;
    benvar->arr[rrr]++;
    benvar->total_ops++;
} 
