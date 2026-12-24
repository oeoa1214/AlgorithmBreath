#include <stdio.h>

// 알고리즘의 호흡 제9형: 정렬된 연결 리스트 병합
// head는 결과 리스트의 더미 헤드이며, a와 b는 서로 겹치지 않는 오름차순 리스트의 첫 데이터 노드이다.
// 기존 노드의 링크를 재사용하므로 원본 리스트의 연결 구조는 변경된다.

typedef struct Node {
    int data;
    struct Node* link;
} Node;

Node* list_merge(Node* head, Node* a, Node* b)
{
    Node* p = a;
    Node* q = b;
    Node* r = head;
    r->link = NULL;

    while (p != NULL && q != NULL)
    {
        if (p->data <= q->data)
        {
            r->link = p;
            p = p->link;
        }
        else
        {
            r->link = q;
            q = q->link;
        }

        r = r->link;
    }

    if (p != NULL)
        r->link = p;

    if (q != NULL)
        r->link = q;

    return head;
}

// 시간복잡도: O(n + m)
// 추가 공간복잡도: O(1)
