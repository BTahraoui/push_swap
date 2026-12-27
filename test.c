// #include "push_swap.h"

// int main()
// {
//     t_node *head;
//     t_node *node1;
//     t_node *node2;
//     t_node *node3;
//     t_stack *lst;

//     head = node1;

//     node1->data = 10;
//     node1->index = 0;
//     node1->prev = NULL;
//     node1->next = node2;

//     node2->data = 20;
//     node2->index = 1;
//     node2->prev = node1;
//     node2->next = node3;

//     node3->data = 30;
//     node3->index = 2;
//     node3->prev = node2;
//     node3->next = NULL;

//     lst->top = node1;
//     lst->bot = node3;
//     lst->size = 3;
// }

#include <stdio.h>
#include <stdlib.h>

typedef struct s_node
{
    int                data;
    int                index;
    struct s_node      *prev;
    struct s_node      *next;
}   t_node;

typedef struct s_stack
{
    t_node    *top;
    t_node    *bot;
    int       size;
}   t_stack;

void    rra(t_stack *stack_a)
{
    t_node *tmp;

    if (!stack_a || stack_a->size < 2)
        return ;

    tmp = stack_a->bot;
    stack_a->bot = tmp->prev;
    stack_a->bot->next = NULL;

    tmp->prev = NULL;
    tmp->next = stack_a->top;
    stack_a->top->prev = tmp;
    stack_a->top = tmp;
}

void    print_stack(t_stack *stack)
{
    t_node *current;

    current = stack->top;
    printf("TOP -> ");

    while (current)
    {
        printf("%d", current->data);
        if (current->next)
            printf(" <-> ");
        current = current->next;
    }
    printf(" <- BOT\n");
}

int main(void)
{
    t_stack stack;
    t_node *n1;
    t_node *n2;
    t_node *n3;
    t_node *n4;

    n1 = malloc(sizeof(t_node));
    n2 = malloc(sizeof(t_node));
    n3 = malloc(sizeof(t_node));
    n4 = malloc(sizeof(t_node));

    n1->data = 10;
    n2->data = 20;
    n3->data = 30;
    n4->data = 40;

    n1->prev = NULL;
    n1->next = n2;

    n2->prev = n1;
    n2->next = n3;

    n3->prev = n2;
    n3->next = n4;

    n4->prev = n3;
    n4->next = NULL;

    stack.top = n1;
    stack.bot = n4;
    stack.size = 4;

    printf("Before rra:\n");
    print_stack(&stack);

    rra(&stack);

    printf("\nAfter rra:\n");
    print_stack(&stack);

    free(n1);
    free(n2);
    free(n3);
    free(n4);

    return (0);
}