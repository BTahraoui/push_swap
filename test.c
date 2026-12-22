#include "push_swap.h"

int main()
{
    t_node *head;
    t_node *node1;
    t_node *node2;
    t_node *node3;
    t_stack *lst;

    head = node1;

    node1->data = 10;
    node1->index = 0;
    node1->prev = NULL;
    node1->next = node2;

    node2->data = 20;
    node2->index = 1;
    node2->prev = node1;
    node2->next = node3;

    node3->data = 30;
    node3->index = 2;
    node3->prev = node2;
    node3->next = NULL;

    lst->top = node1;
    lst->bot = node3;
    lst->size = 3;
}