#include "push_swap.h"

long	atol(const char *nptr)
{
	long int	n;
	int			sign;
	int			i;

	n = 0;
	i = 0;
	sign = 1;
	while ((nptr[i] >= 9 && nptr[i] <= 13) || nptr[i] == 32)
		i++;
	if (nptr[i] == '-')
		sign *= -1;
	if (nptr[i] == '-' || nptr[i] == '+')
		i++;
	while (nptr[i] >= 48 && nptr[i] <= 57)
	{
		n += nptr[i] - 48;
		n *= 10;
		i++;
	}
	return (n * sign / 10);
}