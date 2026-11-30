/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:02:37 by sech-cha          #+#    #+#             */
/*   Updated: 2026/11/30 17:02:39 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

# include "../Libft/libft.h"
# include "../push_swap.h"
# include "get_next_line/get_next_line.h"

t_data	*ft_create_stack(int ac, char **av);
char	*ft_get_operation(void);
int		is_empty(t_data *stack);
int		ft_check_operation(t_data *stack_a, t_data *stack_b, char *op, int len);
int		ft_apply_operation(t_data *stack_a, t_data *stack_b, char *op);

#endif // !CHECKER_H
