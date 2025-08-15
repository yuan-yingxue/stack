#include "stdbool.h"
#include <stdio.h>
#include "stdlib.h"
#include "string.h"
#include "stdint.h"
#include "../inc/stack.h"

stack myStack;

int main(){
    initStack(&myStack, M);
    float a = 3.14f;
    char b = 'A';
    push(&myStack,&a,sizeof(a));
    push(&myStack,&b,sizeof(b));
    float result1;
    char result2;
    pop(&myStack,&result2,sizeof(result2));
    pop(&myStack,&result1,sizeof(result1));
    printf("%f %c\n", result1, result2);
    freeStack(&myStack);
    return 0;
}