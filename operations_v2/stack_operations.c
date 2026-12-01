/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_operations.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 22:06:13 by youmali           #+#    #+#             */
/*   Updated: 2026/12/01 03:52:12 by youmali          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include<stdio.h>
void push(stack *stack, t_list *node)
{
    stack->length++;
	ft_lstadd_front(&stack->head, node);
}

t_list *pop(stack *stack)
{
    t_list *node;
    
    if(!stack || !stack->head)
        return NULL;
    node = stack->head;
    stack->head=node->next;
    node->next = NULL;
    stack->length--;
    return(node);
}

void stack_init(stack **stack,int argc, char **argv) // 7di m3a lpasre stakc init atkhdem f 7ala wa7da hiya ./a.out 2 4 4  5  nno flags
{
    int i;
    t_list *node;

    i = 1;
    *stack = malloc(sizeof(*stack));
    if(!*stack)
        return ;
    (*stack)->head=NULL;
    (*stack)->length=0;
    while(argc - i )
    {
        node = ft_lstnew(ft_atoi(argv[i])); /// l9leb an bedlo f atoi dyal libft ayyweli pasring sahel otweli tcheki flags o sf
        if(!node)
        {
            
            free(*stack);
            return ;
        }
        ft_lstadd_back(&(*stack)->head,node);
        (*stack)->length++;              
        //printf("teh argv %d\n", nb);
        i++;   
    }
}

void clear_stack(stack **stack)
{
    t_list *curr;
    t_list *tmp;

    curr = (*stack)->head;
    while(curr)
    {
        tmp = curr->next;
        free(curr);

        curr = tmp;
    }
    free(*stack);
}

t_list *peek(stack *stack)
{
    if (!stack)
        return (NULL);
    return (stack->head);
}

void printf_stack(stack *stack)  /// hadi a zayda an 7ayed rabha ghir for debuggg
{
    t_list *curr;

    curr = stack->head;
    while(curr){
        printf("stackk item %d item index --> %d\n", curr->content,curr->index);
        curr = curr->next;
    }


}