/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 20:26:57 by sech-cha          #+#    #+#             */
/*   Updated: 2026/11/29 17:01:18 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

double	ft_disorder(t_data *data)
{
	t_stack	*current;
	t_stack	*next;
	int		mistakes;
	int		total_pairs;

	if (!data || data->size_stack < 2)
		return (0.0);
	mistakes = 0;
	current = data->stack;
	while (current)
	{
		next = current->next;
		while (next)
		{
			total_pairs++;
			if (current->value > next->value)
				mistakes++;
			next = next->next;
		}
		current = current->next;
	}
	return ((double)mistakes / total_pairs);
}
