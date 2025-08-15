#ifndef STACK_H
#define STACK_H

#include "stdbool.h"
#include "stdio.h"
#include "stdlib.h"
#include "string.h"
#include "stdint.h"

#define M 100

typedef struct stack
{
    char *base;
    char *top;
    int size;
}stack;

void initStack(stack *s, int size);
bool ifEmpty(stack *s);
bool ifFull(stack *s);
bool push(stack *s, void *value ,int size);
bool pop(stack *s, void *value, int size);
void freeStack(stack *s);

#endif