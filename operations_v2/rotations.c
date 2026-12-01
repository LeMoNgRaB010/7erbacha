/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotations.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 02:38:07 by youmali           #+#    #+#             */
/*   Updated: 2026/12/01 06:09:00 by youmali          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void rotate_a(stack *stackA, bench *benvar)
{
    t_list *node;
    
    if (!stackA)
        return ;
    if (stackA->length < 2)
        return ;
    node = ft_lstlast(stackA->head);
    node->next = pop(stackA);
    stackA->length++;
    if (!benvar)
        return ;
    benvar->total_ops++;
    benvar->arr[ra]++;
    ft_putstr_fd("ra\n",1);
}

void rotate_b(stack *stackB, bench *benvar)
{
    t_list *node;
    
    if (!stackB)
        return ;
    if (stackB->length < 2)
        return ;
    node = ft_lstlast(stackB->head);
    node->next = pop(stackB);
     stackB->length++;
    if (!benvar)
        return ;
    benvar->total_ops++;
    benvar->arr[rb]++;
    ft_putstr_fd("rb\n", 1);

}

void rotate_rr(stack *stackA, stack *stackB, bench *benvar)
{
    rotate_helper(stackA);
    rotate_helper(stackB);
    if (!benvar)
        return ;
    benvar->total_ops++;
    benvar->arr[rr]++;
    ft_putstr_fd("rr\n", 1);
}

void reverse_rotate_a(stack *stackA, bench *benvar)
{
    t_list  *node;
    t_list  *node2;
    
    if (!stackA)
        return ;
    if (stackA->length < 2)
        return ;
    node = stackA->head;
    node2 = ft_lstlast(stackA->head);
    while(node->next != node2)
        node = node->next;
    node->next=NULL;
    push(stackA, node2);
    stackA->length--;
    ft_putstr_fd("rra\n", 1);
    if (!benvar)
        return ;
    benvar->total_ops++;
    benvar->arr[rra]++;
    
}

void reverse_rotate_b(stack *stackB, bench *benvar)
{
    t_list  *node;
    t_list  *node2;
    
    if (!stackB)
        return ;
    if (stackB->length < 2)
        return ;
    node = stackB->head;
    node2 = ft_lstlast(stackB->head);
    while(node->next != node2)
        node = node->next;
    node->next=NULL;
    push(stackB, node2);
    stackB->length--;
    ft_putstr_fd("rrb\n", 1);
    if (!benvar)
        return ;
    benvar->total_ops++;
    benvar->arr[rrb]++;
}