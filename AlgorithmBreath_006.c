#include <stdio.h>
#include <stdlib.h>

// 알고리즘의 호흡 제6형: 연결 리스트 역순
// 더미 헤드를 사용하는 단일 연결 리스트

typedef struct Node {
    int data;
    struct Node* link;
} Node;

void Node_reverse(Node* head)
{
    Node* p = head->link;
    Node* q = NULL;
    Node* r = NULL;

    while (p != NULL)
    {
        r = q;
        q = p;
        p = p->link;
        q->link = r;
    }

    head->link = q;
}
