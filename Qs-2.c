#include <stdio.h>
#include <string.h>

int top = -1;

void push(char stack[], char c)
{
    stack[++top] = c;
}

char pop(char stack[])
{
    return stack[top--];
}

int main()
{
    char s[] = "DataStructure";
    int len = strlen(s);
    char stack[len];
    char result[len + 1];

    for (int i = 0; i < len; i++)
    {
        push(stack, s[i]);
    }

    int i = 0;
    while (top != -1)
    {
        result[i++] = pop(stack);
    }
    result[i] = '\0';

    printf("%s", result);

    return 0;
}
