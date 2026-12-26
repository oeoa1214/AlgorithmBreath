#include <stdlib.h>

// 알고리즘의 호흡 제16형: 연결 리스트 기반 스택
// 더미 헤드 없이 top이 마지막에 삽입한 노드를 가리킨다.
// 제2형 노드 생성을 활용한다 (Node_Create의 별도 구현 필요).
// 호출: top = Stack_Push(top, data); top = Stack_Pop(top);

typedef struct Node {
    int data;
    struct Node* link;
} Node;

Node* Node_Create(void);

Node* Stack_Pop(Node* top)
{
    if (top == NULL)
        return NULL;

    Node* temp = top;
    top = top->link;
    free(temp);

    return top;
}

Node* Stack_Push(Node* top, int data)
{
    Node* new_node = Node_Create();

    if (new_node == NULL)
        return top;

    new_node->data = data;
    new_node->link = top;
    top = new_node;

    return top;
}

// Push, Pop의 시간복잡도: O(1)
// 추가 공간복잡도: O(1) (스택 노드 저장 공간 제외)
