#include "push_swap.h"
#include <stdio.h>

int	main(int argc, char **argv)
{
	stack	*stackA;
	stack	*stackB;
	bench	*benvar;

	// bench flag
	stackA = NULL;
	stackB = malloc(sizeof(stack));
	stackB->head = NULL;
	stack_init(&stackA, argc, argv);
	// printf("the stack \n");
	// printf_stack(stackA);
	benvar = bench_init(stackA);
	// rotate_a(stackA, benvar);
	// rotate_a(stackA, benvar);
	// reverse_rotate_a(stackA, benvar);
	assign_index(stackA);
	printf("the stack a\n");
	printf_stack(stackA);
	// selection_sort(stackA, stackB, benvar);
	// chunk_sort(stackA, stackB, benvar);
	radix_sort(stackA, stackB, benvar, 0);
	printf("the stack a\n");
	printf_stack(stackA);
	// printf("teh pb %d rb %d total %d \n",benvar->arr[pb],benvar->arr[rb],benvar->total_ops );
	print_bench(benvar);
	free(benvar);
	return (0);
}
