/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 20:56:46 by youmali           #+#    #+#             */
/*   Updated: 2026/11/30 21:58:30 by youmali          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../push_swap.h"


void push(stack *stack, int data)
{
    if(!stack)
        return ;
	ft_lst_addfront(&stack->head,ft_lstaddnew(data));

}

void push_a(stack *stacka, )
{
	

}