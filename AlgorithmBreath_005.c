#include <stdio.h>
#include <stdlib.h>

// 알고리즘의 호흡 제5형: 연결 리스트 삭제
// 더미 헤드를 사용하는 단일 연결 리스트

typedef struct Node {
    int data;
    struct Node* link;
} Node;

void Node_Delete(Node* head, int target)
{
    Node* p = head;
    Node* q = NULL;

    if (head == NULL || head->link == NULL)
        return;

    while (p->link != NULL)
    {
        if (p->link->data == target)
        {
            q = p->link;
            p->link = q->link;
            break;
        }
        p = p->link;
    }
    free(q);
}
