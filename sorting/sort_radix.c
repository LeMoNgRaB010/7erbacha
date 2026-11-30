/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_radix.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:50:39 by sech-cha          #+#    #+#             */
/*   Updated: 2026/11/30 17:37:49 by youmali          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_get_passes_nb(int size)
{
	int	bits;

	bits = 0;
	while ((size - 1) >> bits)
		bits++;
	return (bits);
}

void	ft_sort_radix(t_data *stack_a, t_data *stack_b)  /// an 3aqwwed had l9lawi recursion
{
	int	max_bits;
	int	size;
	int	bit;
	int	i;

	if (!stack_a || !stack_b || !stack_a->stack)
		return ;
	if (ft_disorder(stack_a) == 0.0)
		return ;
	size = stack_a->size_stack;
	if (size <= 1)
		return ;
	if (!ft_index_stack(stack_a))
		return ;
	max_bits = ft_get_passes_nb(size);
	bit = 0;
	while (bit < max_bits)
	{
		i = 0;
		while (i < size)
		{
			if (((stack_a->stack->index >> bit) & 1) == 0)
				ft_pb(stack_a, stack_b);
			else
				ft_ra(stack_a);
			i++;
		}
		while (stack_b->stack)
			ft_pa(stack_a, stack_b);
		bit++;
	}
}
