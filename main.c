
#include "push_swap.h"

int main(int argc, char **argv)
{
    t_list      stacka;
    t_list      stackb;

    if (argc < 2)
        return 0;
    if (!pars(argv))
        return(ft_putstr_fd("Error: invalid input\n"), 0);
    stacka = stack_create(argv);
    if (!stack)
        return(ft_putstr_fd("Error: allocation failure\n"), 0);

    push_swap(stacka, stackb);
    print_res(stacka);
}