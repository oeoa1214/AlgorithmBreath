#include <stddef.h>

// 알고리즘의 호흡 제13형: 연결 리스트 교집합
// 참고: 2024년 서울시 7급 자료구조론 19번
// 제9형 병합 알고리즘 응용 (반복문 방식)
// head는 결과 리스트의 별도 더미 헤드이다.
// a, b는 서로 노드를 공유하지 않는 오름차순 집합의 첫 데이터 노드이다.
// 기존 A의 노드를 재사용하므로 원본 A의 연결 구조는 변경된다.

typedef struct Node {
    int data;
    struct Node* link;
} Node;

Node* List_Intersect(Node* head, Node* a, Node* b)
{
    Node* p = a;
    Node* q = b;
    Node* r = head;

    r->link = NULL;

    while (p != NULL && q != NULL)
    {
        if (p->data > q->data)
            q = q->link;

        else if (p->data < q->data)
            p = p->link;

        else
        {
            r->link = p;

            p = p->link;
            q = q->link;

            r = r->link;
            r->link = NULL;
        }
    }

    return head;
}

// 시간복잡도: O(n + m)
// 추가 공간복잡도: O(1)
