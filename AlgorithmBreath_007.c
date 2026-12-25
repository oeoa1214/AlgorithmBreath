#include <stddef.h>

// 알고리즘의 호흡 제7형: 원형 연결 리스트 탐색
// 참고: 2024년 국가직 7급 자료구조론 15번, 정답 ③
// L은 원형 리스트의 첫 데이터 노드를 가리킨다.

typedef struct ListNode {
    int data;
    struct ListNode* link;
} ListNode;

ListNode* searchCList(ListNode* L, int x)
{
    if (L == NULL)
        return NULL;

    ListNode* p = L;

    do
    {
        if (p->data == x)
            return p;

        p = p->link;
    } while (p != L);

    return NULL;
}

// 시간복잡도: O(n)
// 추가 공간복잡도: O(1)
