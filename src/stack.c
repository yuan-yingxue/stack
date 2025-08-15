#include "../inc/stack.h"
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

void initStack(stack *s, int size)
{
    s->base = (char *)malloc(size * sizeof(char));
    s->top = s->base;
    s->size = size;
}

bool ifEmpty(stack *s)
{
    return s->top == s->base;
}

bool ifFull(stack *s)
{
    return (s->base-s->top) >= s->size;
}

bool push(stack *s, void *value, int size)
{
    if (ifFull(s)) {
        return false; // Stack is full
    }
    s->top -= size;
    memcpy(s->top, value, size);
    s->top += size;
    return true;
}

bool pop(stack *s, void *value, int size)
{
    if ((s->top+size) > s->base) {
        return false; // Stack is empty
    }
    memcpy(value, s->top, size);
    s->top += size;
    return true;
}

void freeStack(stack *s)
{
    free(s->base);
    s->base = NULL;
    s->top = NULL;
    s->size = 0;
}