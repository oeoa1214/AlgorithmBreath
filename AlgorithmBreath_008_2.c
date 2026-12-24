#include <stdio.h>
#include <stdlib.h>

// 알고리즘의 호흡 제8형·개: 이중 포인터 원형 리스트 삽입
// 출처: 2020년 국가직 7급 자료구조론 20번
// 정답: ④
// 시간복잡도: O(1), 추가 공간복잡도: O(1)

typedef struct Node {
    int data;
    struct Node* link;
} Node;

typedef Node* Node_ptr;

void InsertFront(Node_ptr* last_ptr, Node_ptr p)
{
    // 개념적 참조 단계: 포인터 선언 -1, 역참조 +1
    // last_ptr   : -2 (이중 포인터)
    // *last_ptr  : -1 (일반 포인터)
    // **last_ptr :  0 (구조체)
    // 실제 숫자 연산이 아닌 자료형 이해를 위한 표현

    if (*last_ptr == NULL)
    {
        *last_ptr = p;
        p->link = p;                 // ㉠
    }
    else
    {
        p->link = (*last_ptr)->link;
        (*last_ptr)->link = p;       // ㉡
    }
}
