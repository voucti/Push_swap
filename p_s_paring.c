#include "push_swap.h"

int search_dupli(char **argv)
{
    int i;
    int j;

    i = 0;
    while (argv[i])
    {
        j = i + 1;
        while (argv[j])
        {
            if (argv[i] == argv[j])
                return (0);
        }
        i++;
    }
    return (1);
}

int pars(char **argv)
{
    int     i;
    int     j;
    long    n;

    i = 0;
    while (argv[i])
    {
        j = 0;
        while (argv[i][j])
        {
            if (!ft_isdigit(argv[i][j]))
                return (0);
            j++;
        }
        if (atol(argv[i]) > INT_MAX || atol(argv[i]) < INT_MIN)
            return (0);
        i++;
    }
    return(search_dupli(argv));
}
