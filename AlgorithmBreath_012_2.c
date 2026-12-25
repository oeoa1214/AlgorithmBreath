#include <stddef.h>

// 알고리즘의 호흡 제12형·개: 두 칸씩 이동하는 짝수 번째 노드 삭제
// 참고: 2023년 국가직 7급 자료구조론 17번 (투 포인터 응용)
// head는 더미 헤드이다. 짝수 위치 검사를 생략한다.
// 선형 이중 연결 리스트에서 링크만 해제한다 (free는 수행하지 않음).

typedef struct Node {
    int data;
    struct Node* left;
    struct Node* right;
} Node;

void Node_delete_even_fast(Node* head)
{
    if (head == NULL)
        return;

    Node* q = head->right;
    Node* p;

    while (q != NULL && q->right != NULL)
    {
        p = q->right->right;
        q->right = p;

        if (p != NULL)
            p->left = q;

        q = p;
    }
}

// 시간복잡도: O(n)
// 추가 공간복잡도: O(1)
