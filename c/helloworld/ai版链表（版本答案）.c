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

}

Node* createList() {
    Node *head = NULL, *tail = NULL;
    int value;

    while (scanf("%d", &value) == 1 && value != -1) {
        Node* new_node = (Node*)malloc(sizeof(Node));
        new_node->value = value;
        new_node->next = NULL;

        if (head == NULL) {
            head = new_node;
        } else {
            tail->next = new_node;
        }
        tail = new_node;
    }
    return head;
}


