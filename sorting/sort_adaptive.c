/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 20:43:23 by sech-cha          #+#    #+#             */
/*   Updated: 2026/11/30 18:46:52 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_sort_adaptive(t_data *data)
{
	double	disorder;

	if (!data || data->size_stack < 2)
		return ;
	disorder = ft_disorder(data);
	if (disorder < 0.2)
	{
		data->bench.strategy = "simple";
		data->bench.complexity = "O(n^2)";
		ft_sort_simple(data);
	}
	else if (disorder < 0.5)
	{
		data->bench.strategy = "medium";
		data->bench.complexity = "O(n*sqrt(n))";
		ft_sort_medium(data);
	}
	else
	{
		data->bench.strategy = "complex";
		data->bench.complexity = "O(n*log(n))";
		ft_sort_complex(data);
	}
}
