#include <stdio.h>
#include <string.h>

int t = -1;  

void push(char st[], char c)
{
    st[++t] = c;
}

char pop(char st[])
{
    return st[t--];
}

int isBal(char s[])
{
    int n = strlen(s);
    char st[n];

    for (int i = 0; i < n; i++)
    {
        if (s[i] == '(')
            push(st, '(');
        else if (s[i] == ')')
        {
            if (t == -1)
                return 0;
            pop(st);
        }
    }

    return (t == -1);
}

int main()
{
    char exp[] = "()()()()))(()())))";
    int f = isBal(exp);
    printf("%d", f);
    return 0;
}
