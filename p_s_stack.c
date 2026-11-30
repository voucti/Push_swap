#include "push_swap.h"

t_list	*stack_search(t_list *stack, int i)
{
	t_list	*temp;

	temp = stack;
	while (i)
		temp->next = temp;
	return (temp);
}

t_list  *stack_create(char **argv)
{
    t_list  stack;
    int     i;

    stack = ft_lstnew(ft_atoi(argv[1]));
    if (!stack)
        return (NULL);
    i = 1;
    while (argv[i])
    {
        ft_lstadd_back(&stack, ft_lstnew(ft_atoi(argv[i])));
        if (ft_lstsize != i)
            return (NULL);
        i++;
    }
    return (stack);
}

double stack_disorder(t_list *stack)
{
    double size;
    int i;
    int j;
    double miss;

    size = ft_lstsize(stack);
    i = 0;
    miss = 0;
    while (i < size)
    {
        j = i + 1;
        while (j < size)
        {
            if (stack_search(stack, i)->content > stack_search(stack, i)->content)
                miss += 1;
            j++;
        }
        i++;
    }
    return (1 - (miss / (size * (size - 1) / 2)));
}