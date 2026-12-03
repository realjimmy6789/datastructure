#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
import std;

struct node {
    int value;
    struct node *next;
};

static struct node *top = NULL;

static void terminate(const char *message)
{
    printf("%s\n", message);
    exit(EXIT_FAILURE);
}

void make_empty(void)
{
    struct node *temp;

    while (top != NULL) {
        temp = top;
        top = top->next;
        free(temp);
    }
}

bool is_empty(void)
{
    return top == NULL;
}

bool push(int i)
{
    struct node *new_node = (node*)malloc(sizeof(struct node));
    if (new_node == NULL)
        return false;

    new_node->value = i;
    new_node->next = top;
    top = new_node;
    return true;
}

int pop(void)
{
    struct node *temp;
    int i;

    if (is_empty())
        terminate("Error in pop: stack is empty.");

    i = top->value;
    temp = top;
    top = top->next;
    free(temp);
    return i;
}