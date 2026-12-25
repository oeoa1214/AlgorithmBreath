#include <stdio.h>

// 알고리즘의 호흡 제10형: 투 포인터 탐색
// 더미 헤드가 있는 단일 연결 리스트에서 뒤에서 k번째 노드를 찾는다.

typedef struct Node {
    int data;
    struct Node* link;
} Node;

Node* List_Search(Node* head, int k)
{
    if (head == NULL || k <= 0)
        return NULL;

    Node* p = head->link;
    Node* q = head->link;

    for (int i = 0; i < k; ++i)
    {
        if (p == NULL)
            return NULL;

        p = p->link;
    }

    while (p != NULL)
    {
        p = p->link;
        q = q->link;
    }

    return q;
}

// 시간복잡도: O(n)
// 추가 공간복잡도: O(1)
