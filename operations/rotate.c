/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 16:20:59 by sech-cha          #+#    #+#             */
/*   Updated: 2026/11/30 18:32:29 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	ft_rotate(t_data *stack)
{
	t_stack	*first;
	t_stack	*last;

	if (!stack || stack->size_stack < 2)
		return (0);
	first = stack->stack;
	stack->stack = first->next;
	first->next = NULL;
	last = stack->stack;
	while (last->next)
		last = last->next;
	last->next = first;
	return (1);
}

void	ft_ra(t_data *a)
{
	if (ft_rotate(a))
	{
		if (a->bench.enabled)
			a->bench.ra++;
		write(1, "ra\n", 3);
	}
}

void	ft_rb(t_data *b)
{
	if (ft_rotate(b))
	{
		if (b->bench.enabled)
			b->bench.rb++;
		write(1, "rb\n", 3);
	}
}

void	ft_rr(t_data *a, t_data *b)
{
	int	changed;

	changed = ft_rotate(a);
	if (ft_rotate(b))
		changed = 1;
	if (changed)
	{
		if (a->bench.enabled)
			a->bench.rr++;
		write(1, "rr\n", 3);
	}
}
