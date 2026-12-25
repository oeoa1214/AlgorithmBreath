#include <stddef.h>

// 알고리즘의 호흡 제12형: 짝수 번째 노드 삭제
// 참고: 2023년 국가직 7급 자료구조론 17번 (투 포인터 응용)
// 제1형의 조건 검사와 제10형의 투 포인터 응용
// head는 더미 헤드, n은 실제 데이터 노드 개수이다.
// 선형 이중 연결 리스트에서 링크만 해제한다 (free는 수행하지 않음).

typedef struct Node {
    int data;
    struct Node* left;
    struct Node* right;
} Node;

void Node_delete_even(Node* head, int n)
{
    if (head == NULL || n < 2)
        return;

    Node* q = head->right;
    Node* p = q->right->right;

    for (int i = 0; i < n - 1; ++i)
    {
        if (i % 2 == 0)
        {
            q->right = p;
            if (p != NULL)
                p->left = q;

            q = q->right;
        }

        if (p != NULL)
            p = p->right;
    }
}

// 시간복잡도: O(n)
// 추가 공간복잡도: O(1)
