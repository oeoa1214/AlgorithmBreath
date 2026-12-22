#include<stdio.h>
#include<stdlib.h>
//알고리즘의 호흡 제3형: 연결 리스트 추가
typedef struct Node {

    int data;
    struct Node* link;
}Node;

void Node_Add(Node* head, int data)
{
    Node* p;
    Node* q;

    q = Node_Create();
    q->data = data;

    p = head;
    while (p->link != NULL)
    {
        p = p->link;
    }
    p->link = q;
}
