#include<stdio.h>
#include<ctype.h>
#define MAX 20

char stack[MAX],infix[MAX],postfix[MAX];
int top=-1;

push(char ele)
{
    return stack[++top]=ele;
}
pop()
{
    return stack[top--];
}
int pr(char elem)
{
    if (elem=='^')
        return (3);
    else if (elem=='*' || elem=='/')
        return (2);
    else if (elem=='+' || elem=='-')
        return (1);
    else
        return 0;
}
int main()
{
    int i=0,k=0;
    char ch,el;
    printf("enter infix expression: ");
    scanf("%s",infix);
    push('#');
    while((ch=infix[i++])!='\0')
    {
        if (ch=='(') push(ch);
        else
            if (isalnum(ch)) postfix[k++]=ch;
            else
                if (ch==')')
                {
                    while (stack[top]!='(')
                            postfix[k++]=pop();
                    el=pop();
                }
                else
                {
                    while (pr(stack[top]>pr(ch)))
                        postfix[k++]=pop();
                    push(ch);
                }

    }
    while (stack[top]!='#')
        postfix[k++]=pop();
    postfix[k]='\0';
    printf("postfix expression: %s\n",postfix);
}
