#include<stdio.h>
#include<stdlib.h>
#define LEN sizeof(struct student)

    int n;
typedef struct student
{
    long num;
    float score;
    struct student *next;
}Student;

int main()
{


}

Student *create(void)
{
        Student *head,*p1,*p2;n=0;
        p1=p2=(Student*)malloc(LEN);
        scanf("%ld,%f",&p1->num,&p1->score);
        head=NULL;
        while(p1->num!=0)
        {
            n++;
            if(n==1)
            {
                head=p1;
            }
            else
            {
                p2->next=p1;
            }
            p2=p1;
            p1=(Student*)malloc(LEN);
            scanf("%ld,%f",&p1->num,&p1->score);

        }
        p2->next=NULL;
        return (head);

};

void PrintN(const Student *p)
{Student *q=p;
    while(q!=NULL)
    {
        printf("%ld,%lf",q->num,q->score);
        q=q->next;
    }
}



