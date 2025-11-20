#include <stdio.h>
#include<stdbool.h>

int main()
{
    char stack[1000];
    int top=-1;
    char c;
    while ((c=getchar())!='@')
    {
        if(c=='('||c=='['||c=='{')
            {
                stack[++top]=c;
            }
        else if(c==')'||c==']'||c=='}')
        {
            if(top==-1)
            {
                printf("NO\n");
                return 0;
            }
            char top_char =stack[top--];
            if((c==')'&&top_char!='(')||
               (c == ']' && top_char != '[') ||
               (c == '}' && top_char != '{'))
                {
                    printf("NO\n");
                    return 0;
                }
        }
    }
}
