#include <stdio.h>
#include <string.h>
#include <ctype.h>

int to = -1, tv = -1;  

int pr(char c)
{
    if (c == '+' || c == '-')
        return 1;
    else
        return 2;
}

char *sol(char v1[], char v2[], char c, char r[])
{
    strcpy(r, v1);
    strcat(r, v2);
    int l = strlen(r);
    r[l] = c;
    r[l + 1] = '\0';
    return r;
}

int main()
{
    char exp[] = "(9-3)*(4+2)/3";
    char v[100][100], t1[100], t2[100], r[100];
    char o[100];
    int i;

    for (i = 0; i < strlen(exp); i++)
    {
        if (isdigit(exp[i]))
        {
            char n[2];
            n[0] = exp[i];
            n[1] = '\0';
            strcpy(v[++tv], n);
        }
        else
        {
            if (to == -1)
                o[++to] = exp[i];
            else if (exp[i] == '(')
                o[++to] = exp[i];
            else if (o[to] == '(')
                o[++to] = exp[i];
            else if (exp[i] == ')')
            {
                while (o[to] != '(')
                {
                    char c = o[to--];
                    strcpy(t2, v[tv--]);
                    strcpy(t1, v[tv--]);
                    sol(t1, t2, c, r);
                    strcpy(v[++tv], r);
                }
                to--;
            }
            else if (pr(exp[i]) > pr(o[to]))
                o[++to] = exp[i];
            else
            {
                while (to >= 0 && pr(exp[i]) <= pr(o[to]))
                {
                    char c = o[to--];
                    strcpy(t2, v[tv--]);
                    strcpy(t1, v[tv--]);
                    sol(t1, t2, c, r);
                    strcpy(v[++tv], r);
                }
                o[++to] = exp[i];
            }
        }
    }

    while (to >= 0)
    {
        char c = o[to--];
        strcpy(t2, v[tv--]);
        strcpy(t1, v[tv--]);
        sol(t1, t2, c, r);
        strcpy(v[++tv], r);
    }

    printf("%s\n", v[tv]);
    return 0;
}
