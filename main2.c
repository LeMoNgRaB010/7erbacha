#include "push_swap.h"
#include <stdio.h>

int	main(int argc, char **argv)
{
	stack		*stackA;
	stack		*stackB;
	bench		*benvar;
	t_options	*op;

	stackA = ft_create_stack(argc, argv);
	if (!stackA)
	{
		ft_putstr_fd("ERROR\n", 1);
		return (1);
	}
	assign_index(stackA);
	op = malloc(sizeof(t_options));
	if (!op)
		return (1);
	if (!ft_parse_options(argc, argv, op))
		return (1);
	// printf("the stack \n");
	// printf_stack(stackA);
	// benvar = bench_init(stackA);
	// rotate_a(stackA, benvar);
	// rotate_a(stackA, benvar);
	// reverse_rotate_a(stackA, benvar);
	printf("the stack a\n");
	printf_stack(stackA);
	// selection_sort(stackA, stackB, benvar);
	// chunk_sort(stackA, stackB, benvar);
	benvar = NULL;
	stackB = ft_init_stack();
	ft_sort(stackA, stackB, benvar, op);
	printf("the stack a\n");
	printf_stack(stackA);
	// printf("teh pb %d rb %d total
	//%d \n",benvar->arr[pb],benvar->arr[rb],benvar->total_ops );
	// print_bench(benvar);
	// free(benvar);
	return (0);
}
