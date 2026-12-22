#include<stdio.h>
#include<stdlib.h>
//알고리즘의 호흡 제4형: 연결 리스트 삽입
typedef struct Node {
    int data;
    struct Node* link;
}Node;

void Node_insert(Node* head, int data)
{
    Node* p;
    int pos=10;
    Node* q;

    q = Node_Create();
    q->data = data;
    p = head;

    for(int i=0; i<pos-1; i++)
    {
        p = p->link;
    }

    q->link = p->link;
    p->link = q;
}
