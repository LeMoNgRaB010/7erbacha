/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_algorithm.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 06:12:30 by youmali           #+#    #+#             */
/*   Updated: 2026/12/01 06:18:19 by youmali          ###   ########.fr       */
/*                                                                            */ 
/* ************************************************************************** */

#include "../push_swap.h"

int ft_sqrt(int n)
{
    int i;

    i = 1;
    while ( i <= n / i )
        i++;
    return (i);
}

void chunk_sort(stack *stackA, stack *stackB, bench *benvar)
{   
    int n;
    t_list *curr;
    int chunk_size;

    chunk_size =ft_sqrt(stackB->length);
    make_chunks(stackA, stackB, benvar);
    n = stackB->length - 1;
    curr = peek(stackB);
    while(stackB->length)
    {
    while (curr->index != n)
    {
    if(return_number_position(stackB, n) <= stackB->length / 2)
        rotate_b(stackB, benvar);
    else
        reverse_rotate_b(stackB, benvar);
    curr = peek(stackB);
    }
    push_a(stackA, stackB, benvar);
    n--;
    curr = peek(stackB);    
    }
}

int return_position_range(stack *stack, int bottom, int top) //hadi wa9ila nrdoh static
{
    int     pos;
    t_list  *curr;

    pos = 0;
    curr = stack->head;
    while (curr)
    {
        if(curr->index >= bottom &&  curr->index <=top)
            return (pos);
        curr = curr->next;
        pos++;
    }
   return (-1);
}

void make_chunks(stack *stackA, stack *stackB, bench *benvar)
{
    t_list  *curr;
    int i;
    int chunk_size;

    i = 1;
    chunk_size = ft_sqrt(stackA->length);
    while (stackA->length)
    {
        curr = peek(stackA);
        if (curr->index <= chunk_size * i)
            push_b(stackA, stackB, benvar);
        else
        {
            if(return_position_range(stackA, chunk_size - i, chunk_size) <= stackA->length / 2)
                rotate_a(stackA,benvar);
            else
              reverse_rotate_a(stackA,benvar);
        }
        if (return_position_range(stackA, chunk_size - i, chunk_size * i) == -1)
            i++;
    }
}


