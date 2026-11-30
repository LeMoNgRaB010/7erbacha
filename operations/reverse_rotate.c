/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 16:20:21 by sech-cha          #+#    #+#             */
/*   Updated: 2026/11/30 18:30:03 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	ft_reverse_rotate(t_data *stack)
{
	t_stack	*last;
	t_stack	*before_last;

	if (!stack || stack->size_stack < 2)
		return (0);
	before_last = stack->stack;
	while (before_last->next->next)
		before_last = before_last->next;
	last = before_last->next;
	before_last->next = NULL;
	last->next = stack->stack;
	stack->stack = last;
	return (1);
}

void	ft_rra(t_data *a)
{
	if (ft_reverse_rotate(a))
	{
		if (a->bench.enabled)
			a->bench.rra++;
		write(1, "rra\n", 4);
	}
}

void	ft_rrb(t_data *b)
{
	if (ft_reverse_rotate(b))
	{
		if (b->bench.enabled)
			b->bench.rrb++;
		write(1, "rrb\n", 4);
	}
}

void	ft_rrr(t_data *a, t_data *b)
{
	int	changed;

	changed = ft_reverse_rotate(a);
	if (ft_reverse_rotate(b))
		changed = 1;
	if (changed)
	{
		if (a->bench.enabled)
			a->bench.rrr++;
		write(1, "rrr\n", 4);
	}
}
