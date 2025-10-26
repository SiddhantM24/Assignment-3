#include <stdio.h>
#include <string.h>
#include <ctype.h>

int top = -1;

void push(int stack[], int val)
{
    stack[++top] = val;
}

int pop(int stack[])
{
    return stack[top--];
}

int solve(int v1, int v2, char ch)
{
    if (ch == '+')
        return v1 + v2;
    else if (ch == '-')
        return v1 - v2;
    else if (ch == '*')
        return v1 * v2;
    else if (ch == '/')
        return v1 / v2;
    return 0;
}

int main()
{
    char s[] = "93*42/-";
    int stack[100];

    for (int i = 0; i < strlen(s); i++)
    {
        if (isdigit(s[i]))
        {
            push(stack, s[i] - '0');
        }
        else
        {
            int v2 = pop(stack);
            int v1 = pop(stack);
            int ans = solve(v1, v2, s[i]);
            push(stack, ans);
        }
    }

    printf("Result: %d\n", stack[top]);
    return 0;
}
