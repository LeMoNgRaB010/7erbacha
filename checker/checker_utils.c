/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:58:51 by sech-cha          #+#    #+#             */
/*   Updated: 2026/11/30 17:02:11 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

t_data	*ft_create_stack(int ac, char **av)
{
	int		i;
	t_data	*stack;
	t_stack	**tail;

	stack = ft_create_empty_stack();
	if (!stack)
		return (NULL);
	tail = &stack->stack;
	i = 1;
	while (i < ac)
	{
		if (!ft_parse_numbers(stack, av[i], &tail))
			return (ft_free_stack(stack), free(stack), NULL);
		i++;
	}
	if (stack->size_stack == 0 || !ft_check_duplicates(stack))
		return (ft_free_stack(stack), free(stack), NULL);
	return (stack);
}

char	*ft_get_operation(void)
{
	return (get_next_line(0));
}

int	is_empty(t_data *stack)
{
	return (stack->size_stack == 0);
}

int	ft_check_operation(t_data *stack_a, t_data *stack_b, char *op, int len)
{
	if (len == 2 && ft_strncmp(op, "pa", 2) == 0)
		ft_pa(stack_a, stack_b);
	else if (len == 2 && ft_strncmp(op, "pb", 2) == 0)
		ft_pb(stack_a, stack_b);
	else if (len == 2 && ft_strncmp(op, "sa", 2) == 0)
		ft_sa(stack_a);
	else if (len == 2 && ft_strncmp(op, "sb", 2) == 0)
		ft_sb(stack_b);
	else if (len == 2 && ft_strncmp(op, "ss", 2) == 0)
		ft_ss(stack_a, stack_b);
	else if (len == 2 && ft_strncmp(op, "ra", 2) == 0)
		ft_ra(stack_a);
	else if (len == 2 && ft_strncmp(op, "rb", 2) == 0)
		ft_rb(stack_b);
	else if (len == 2 && ft_strncmp(op, "rr", 2) == 0)
		ft_rr(stack_a, stack_b);
	else if (len == 3 && ft_strncmp(op, "rra", 3) == 0)
		ft_rra(stack_a);
	else if (len == 3 && ft_strncmp(op, "rrb", 3) == 0)
		ft_rrb(stack_b);
	else if (len == 3 && ft_strncmp(op, "rrr", 3) == 0)
		ft_rrr(stack_a, stack_b);
	else
		return (0);
	return (1);
}

int	ft_apply_operation(t_data *stack_a, t_data *stack_b, char *op)
{
	size_t	len;

	len = ft_strlen(op);
	if (len > 0 && op[len - 1] == '\n')
		op[--len] = '\0';
	if (!ft_check_operation(stack_a, stack_b, op, len))
		return (0);
	return (1);
}
