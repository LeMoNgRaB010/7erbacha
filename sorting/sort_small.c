/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:50:44 by sech-cha          #+#    #+#             */
/*   Updated: 2026/11/30 17:32:31 by youmali          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/*int	ft_is_sorted(t_data *a)  // hadi a zayda   
{
	t_stack	*node;

	if (!a || !a->stack || !a->stack->next)
		return (1);
	node = a->stack;
	while (node->next)
	{
		if (node->value > node->next->value)
			return (0);
		node = node->next;
	}
	return (1);
}*/

static int	ft_min_position(t_data *a)
{
	t_stack	*node;
	int		min;
	int		pos;
	int		min_pos;

	node = a->stack;
	min = node->value;
	pos = 0;
	min_pos = 0;
	while (node)
	{
		if (node->value < min)
		{
			min = node->value;
			min_pos = pos;
		}
		pos++;
		node = node->next;
	}
	return (min_pos);
}

static void	ft_min_to_top(t_data *a, int pos,t_bench *bench)
{
	int	reverse;

	reverse = a->size_stack - pos;
	if (pos <= reverse)
	{
		while (pos-- > 0)
			ft_ra(a);
	}
	else
	{
		while (reverse-- > 0)
			ft_rra(a);
	}
}

void	ft_sort_selection(t_data *a, t_data *b, t_bench *bench)
{
	int	pos;

	if (!a || !b || !a->stack || ft_disorder(a) == 0.0)
		return ;
	while (a->size_stack > 1)
	{
		pos = ft_min_position(a);
		ft_min_to_top(a, pos);
		ft_pb(a, b);
	}
	while (b->stack)
		ft_pa(a, b);
}
