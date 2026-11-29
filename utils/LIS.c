#include <stdlib.h>

static int	ft_lower_bound(int *tails, int len, int value, int *arr)
{
	int	left;
	int	right;
	int	mid;

	left = 0;
	right = len;
	while (left < right)
	{
		mid = left + (right - left) / 2;
		if (arr[tails[mid]] < value)
			left = mid + 1;
		else
			right = mid;
	}
	return (left);
}

/*
** Returns an array of flags:
** keep[i] == 1: arr[i] belongs to the LIS.
** keep[i] == 0: arr[i] does not belong to the LIS.
*/
int	*ft_lis(int *arr, int n)
{
	int	*tails;
	int	*prev;
	int	*keep;
	int	len;
	int	pos;
	int	i;
	int	j;

	tails = malloc(sizeof(int) * n);
	prev = malloc(sizeof(int) * n);
	keep = calloc(n, sizeof(int));
	if (!tails || !prev || !keep)
		return (free(tails), free(prev), free(keep), NULL);
	len = 0;
	i = 0;
	while (i < n)
	{
		pos = ft_lower_bound(tails, len, arr[i], arr);
		tails[pos] = i;
		prev[i] = -1;
		if (pos > 0)
			prev[i] = tails[pos - 1];
		if (pos == len)
			len++;
		i++;
	}
	j = tails[len - 1];
	while (j != -1)
	{
		keep[j] = 1;
		j = prev[j];
	}
	free(tails);
	free(prev);
	return (keep);
}
