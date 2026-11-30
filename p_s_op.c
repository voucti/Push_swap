#include "push_swap.h"

void    swap(t_list *stack)
{
    int temp;

    temp = stack->next->content;
    stack->next->content = stack->content;
    stack->content = temp;
}

void    ss(t_list *stack1, t_list *stack2)
{
    swap(stack1);
    swap(stack2);
}

void    push()