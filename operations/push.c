/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 16:21:14 by sech-cha          #+#    #+#             */
/*   Updated: 2026/11/30 18:31:23 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_pa(t_data *a, t_data *b)
{
	t_stack	*node;

	if (!a || !b || !b->stack)
		return ;
	node = b->stack;
	b->stack = node->next;
	b->size_stack--;
	node->next = a->stack;
	a->stack = node;
	a->size_stack++;
	write(1, "pa\n", 3);
    if (a->bench.enabled)
        a->bench.pa++;
}

void	ft_pb(t_data *a, t_data *b)
{
	t_stack	*node;

	if (!a || !b || !a->stack)
		return ;
	node = a->stack;
	a->stack = node->next;
	a->size_stack--;
	node->next = b->stack;
	b->stack = node;
	b->size_stack++;
	write(1, "pb\n", 3);
    if (b->bench.enabled)
        b->bench.pb++;
}
