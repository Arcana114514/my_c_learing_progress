#include<stdio.h>
#include<stdlib.h>
#define LEN sizeof(struct student)

typedef struct _node
{
    int value;
    struct _node *next;
}Node;

int main()
{
    Node *head=NULL;
    Node *last
    do
    {
        scanf("%d",&number);
        if(number!=-1)
        {
            Node*p=(Node*)malloc(LEN);
            p->value = number;
            p->next= NULL;

            Node *last=head;
            if(head!=NULL)
            {
                while(last->next)
                {
                    last=last->next;
                }
                last->next=p;
            }
        }
    }
}




