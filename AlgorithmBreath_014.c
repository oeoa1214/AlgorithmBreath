#include <stddef.h>

// 알고리즘의 호흡 제14형: Floyd 사이클 탐지
// 더미 헤드가 있는 단일 연결 리스트를 검사한다.
// p는 두 칸, q는 한 칸씩 이동한다.

typedef struct Node {
    int data;
    struct Node* link;
} Node;

int Floyd_Search(Node* head)
{
    if (head == NULL)
        return 0;

    Node* p = head->link;
    Node* q = head->link;

    while (p != NULL && p->link != NULL)
    {
        p = p->link->link;
        q = q->link;

        if (p == q)
            return 1;
    }

    return 0;
}

// 시간복잡도: O(n)
// 추가 공간복잡도: O(1)
