


#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

typedef struct s_stack
{
    int a[1000];
    int b[1000];
    int size_a;
    int size_b;
}   t_stack;

typedef struct s_cost
{
    int cost_a;
    int cost_b;
    int total;
    int value;
}   t_cost;

/* Stack operations */

static void sa(t_stack *s)
{
    int tmp;

    if (s->size_a < 2)
        return ;
    tmp = s->a[0];
    s->a[0] = s->a[1];
    s->a[1] = tmp;
    write(1, "sa\n", 3);
}

static void pa(t_stack *s)
{
    int i;

    if (s->size_b == 0)
        return ;
    i = s->size_a;
    while (i > 0)
    {
        s->a[i] = s->a[i - 1];
        i--;
    }
    s->a[0] = s->b[0];
    i = 0;
    while (i < s->size_b - 1)
    {
        s->b[i] = s->b[i + 1];
        i++;
    }
    s->size_a++;
    s->size_b--;
    write(1, "pa\n", 3);
}

static void pb(t_stack *s)
{
    int i;

    if (s->size_a == 0)
        return ;
    i = s->size_b;
    while (i > 0)
    {
        s->b[i] = s->b[i - 1];
        i--;
    }
    s->b[0] = s->a[0];
    i = 0;
    while (i < s->size_a - 1)
    {
        s->a[i] = s->a[i + 1];
        i++;
    }
    s->size_a--;
    s->size_b++;
    write(1, "pb\n", 3);
}

static void ra(t_stack *s)
{
    int tmp;
    int i;

    if (s->size_a < 2)
        return ;
    tmp = s->a[0];
    i = 0;
    while (i < s->size_a - 1)
    {
        s->a[i] = s->a[i + 1];
        i++;
    }
    s->a[s->size_a - 1] = tmp;
    write(1, "ra\n", 3);
}

static void rb(t_stack *s)
{
    int tmp;
    int i;

    if (s->size_b < 2)
        return ;
    tmp = s->b[0];
    i = 0;
    while (i < s->size_b - 1)
    {
        s->b[i] = s->b[i + 1];
        i++;
    }
    s->b[s->size_b - 1] = tmp;
    write(1, "rb\n", 3);
}

static void rra(t_stack *s)
{
    int tmp;
    int i;

    if (s->size_a < 2)
        return ;
    tmp = s->a[s->size_a - 1];
    i = s->size_a - 1;
    while (i > 0)
    {
        s->a[i] = s->a[i - 1];
        i--;
    }
    s->a[0] = tmp;
    write(1, "rra\n", 4);
}

static void rrb(t_stack *s)
{
    int tmp;
    int i;

    if (s->size_b < 2)
        return ;
    tmp = s->b[s->size_b - 1];
    i = s->size_b - 1;
    while (i > 0)
    {
        s->b[i] = s->b[i - 1];
        i--;
    }
    s->b[0] = tmp;
    write(1, "rrb\n", 4);
}

static void rr(t_stack *s)
{
    int tmp;
    int i;

    if (s->size_a > 1)
    {
        tmp = s->a[0];
        i = 0;
        while (i < s->size_a - 1)
        {
            s->a[i] = s->a[i + 1];
            i++;
        }
        s->a[s->size_a - 1] = tmp;
    }
    if (s->size_b > 1)
    {
        tmp = s->b[0];
        i = 0;
        while (i < s->size_b - 1)
        {
            s->b[i] = s->b[i + 1];
            i++;
        }
        s->b[s->size_b - 1] = tmp;
    }
    write(1, "rr\n", 3);
}

static void rrr(t_stack *s)
{
    int tmp;
    int i;

    if (s->size_a > 1)
    {
        tmp = s->a[s->size_a - 1];
        i = s->size_a - 1;
        while (i > 0)
        {
            s->a[i] = s->a[i - 1];
            i--;
        }
        s->a[0] = tmp;
    }
    if (s->size_b > 1)
    {
        tmp = s->b[s->size_b - 1];
        i = s->size_b - 1;
        while (i > 0)
        {
            s->b[i] = s->b[i - 1];
            i--;
        }
        s->b[0] = tmp;
    }
    write(1, "rrr\n", 4);
}

/* Utility functions */

static int abs_value(int n)
{
    if (n < 0)
        return (-n);
    return (n);
}

static int find_min(int *a, int n)
{
    int i;
    int min;

    min = 0;
    i = 1;
    while (i < n)
    {
        if (a[i] < a[min])
            min = i;
        i++;
    }
    return (min);
}

static int find_max(int *a, int n)
{
    int i;
    int max;

    max = 0;
    i = 1;
    while (i < n)
    {
        if (a[i] > a[max])
            max = i;
        i++;
    }
    return (max);
}

/* Find the correct position in A */

static int target_a(t_stack *s, int value)
{
    int i;
    int target;
    int best;

    i = 0;
    best = 2147483647;
    target = find_min(s->a, s->size_a);
    while (i < s->size_a)
    {
        if (s->a[i] > value && s->a[i] < best)
        {
            best = s->a[i];
            target = i;
        }
        i++;
    }
    return (target);
}

/* Calculate signed rotation costs */

static int get_cost(int position, int size)
{
    if (position <= size / 2)
        return (position);
    return (position - size);
}

static int calculate_total(int ca, int cb)
{
    if ((ca >= 0 && cb >= 0) || (ca < 0 && cb < 0))
    {
        if (abs_value(ca) > abs_value(cb))
            return (abs_value(ca));
        return (abs_value(cb));
    }
    return (abs_value(ca) + abs_value(cb));
}

static t_cost get_cost_for(t_stack *s, int i)
{
    t_cost c;
    int target;

    target = target_a(s, s->b[i]);
    c.cost_a = get_cost(target, s->size_a);
    c.cost_b = get_cost(i, s->size_b);
    c.total = calculate_total(c.cost_a, c.cost_b);
    c.value = s->b[i];
    return (c);
}

static t_cost cheapest(t_stack *s)
{
    t_cost best;
    t_cost current;
    int i;

    best = get_cost_for(s, 0);
    i = 1;
    while (i < s->size_b)
    {
        current = get_cost_for(s, i);
        if (current.total < best.total)
            best = current;
        i++;
    }
    return (best);
}

/* Execute the rotations */

static void rotate_stacks(t_stack *s, t_cost c)
{
    while (c.cost_a > 0 && c.cost_b > 0)
    {
        rr(s);
        c.cost_a--;
        c.cost_b--;
    }
    while (c.cost_a < 0 && c.cost_b < 0)
    {
        rrr(s);
        c.cost_a++;
        c.cost_b++;
    }
    while (c.cost_a > 0)
    {
        ra(s);
        c.cost_a--;
    }
    while (c.cost_a < 0)
    {
        rra(s);
        c.cost_a++;
    }
    while (c.cost_b > 0)
    {
        rb(s);
        c.cost_b--;
    }
    while (c.cost_b < 0)
    {
        rrb(s);
        c.cost_b++;
    }
}

/* Sort three elements */

static void sort_three(t_stack *s)
{
    int max;

    max = find_max(s->a, s->size_a);
    if (max == 0)
        ra(s);
    else if (max == 1)
        rra(s);
    if (s->a[0] > s->a[1])
        sa(s);
}

/* Final rotation */

static void final_rotate(t_stack *s)
{
    int min;

    min = find_min(s->a, s->size_a);
    if (min <= s->size_a / 2)
    {
        while (min-- > 0)
            ra(s);
    }
    else
    {
        min = s->size_a - min;
        while (min-- > 0)
            rra(s);
    }
}

/* Main Turk algorithm */

void turk_sort(t_stack *s)
{
    t_cost c;

    if (s->size_a <= 3)
    {
        sort_three(s);
        return ;
    }
    pb(s);
    pb(s);
    while (s->size_a > 3)
        pb(s);
    sort_three(s);
    while (s->size_b > 0)
    {
        c = cheapest(s);
        rotate_stacks(s, c);
        pa(s);
    }
    final_rotate(s);
}


/*
Initialize stack B
Push a few elements from A to B, leaving a small number in A (usually 3).

Sort the remaining elements in A
Sort the three remaining elements using a small sorting algorithm.

Calculate insertion costs
For every element in B, calculate how many rotations are needed in A and B.

Find the cheapest element
Select the element requiring the fewest total operations.

Perform rotations
Use rr, rrr, ra, rra, rb, or rrb as appropriate.

Push to A
Use pa to insert the element.

Final rotation
Rotate A until the smallest element is at the top.
*/
