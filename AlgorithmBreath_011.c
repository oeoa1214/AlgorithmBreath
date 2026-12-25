#include <stddef.h>

// 알고리즘의 호흡 제11형: 이중 연결 리스트 삽입과 삭제
// 삽입 및 삭제 위치는 리스트 내부이며 양옆 노드가 존재한다고 가정한다.

typedef struct Node {
    int data;
    struct Node* left;
    struct Node* right;
} Node;

void Node_insert(Node* X, Node* Y)
{
    Y->left = X->left;
    X->left->right = Y;
    X->left = Y;
    Y->right = X;
}

void Node_delete(Node* removed)
{
    removed->left->right = removed->right;
    removed->right->left = removed->left;
}

// 삭제 함수는 연결만 해제한다. 메모리 해제는 호출자가 담당한다.
// 시간복잡도: O(1)
// 추가 공간복잡도: O(1)
