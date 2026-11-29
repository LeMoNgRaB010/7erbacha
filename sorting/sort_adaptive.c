/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 20:43:23 by sech-cha          #+#    #+#             */
/*   Updated: 2026/11/29 16:28:47 by sech-cha         ###   ########.fr       */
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
		ft_sort_simple(data);
	else if (disorder < 0.5)
		ft_sort_medium(data);
	else
		ft_sort_complex(data);
}

