
#include <stdlib.h>

typedef struct s_node
{
    int             value;
    struct s_node   *next;
}   t_node;

static int  ft_find_pile(int *tops, int size, int value)
{
    int left;
    int right;
    int mid;

    left = 0;
    right = size;
    while (left < right)
    {
        mid = left + (right - left) / 2;
        if (tops[mid] < value)
            left = mid + 1;
        else
            right = mid;
    }
    return (left);
}

static int  ft_push_pile(t_node **pile, int value)
{
    t_node  *node;

    node = malloc(sizeof(t_node));
    if (!node)
        return (0);
    node->value = value;
    node->next = *pile;
    *pile = node;
    return (1);
}

static int  ft_pop_pile(t_node **pile)
{
    t_node  *tmp;
    int     value;

    tmp = *pile;
    value = tmp->value;
    *pile = tmp->next;
    free(tmp);
    return (value);
}

static void ft_free_piles(t_node **piles, int count)
{
    int     i;
    t_node  *tmp;

    i = 0;
    while (i < count)
    {
        while (piles[i])
        {
            tmp = piles[i];
            piles[i] = tmp->next;
            free(tmp);
        }
        i++;
    }
}

int ft_patience_sort(int *arr, int n)
{
    t_node  **piles;
    int     *tops;
    int     pile_count;
    int     pos;
    int     i;
    int     j;

    if (!arr || n < 0)
        return (0);
    if (n < 2)
        return (1);
    piles = calloc(n, sizeof(t_node *));
    tops = malloc(sizeof(int) * n);
    if (!piles || !tops)
        return (free(piles), free(tops), 0);
    pile_count = 0;
    i = 0;
    while (i < n)
    {
        pos = ft_find_pile(tops, pile_count, arr[i]);
        if (!ft_push_pile(&piles[pos], arr[i]))
            return (ft_free_piles(piles, pile_count + 1),
                free(piles), free(tops), 0);
        tops[pos] = arr[i];
        if (pos == pile_count)
            pile_count++;
        i++;
    }
    i = 0;
    j = 0;
    while (i < pile_count)
    {
        while (piles[i])
            arr[j++] = ft_pop_pile(&piles[i]);
        i++;
    }
    free(piles);
    free(tops);
    return (1);
}

