#include <stdio.h>
#include <stdlib.h>

// 알고리즘의 호흡 제8형: 원형 연결 리스트의 효율적 삽입
// 자료구조 강의 프로젝트(4.1), Circular_List2 응용
// head는 마지막 노드를 가리킨다. Node_Create()는 제2형을 활용한다.

typedef struct Node {
    int data;
    struct Node* link;
} Node;

Node* Circular_List2(Node* head, int data)
{
    Node* p = Node_Create();
    p->data = data;

    if (head == NULL)
    {
        head = p;
        p->link = p;
    }
    else
    {
        p->link = head->link;
        head->link = p;
    }

    return head;
}
