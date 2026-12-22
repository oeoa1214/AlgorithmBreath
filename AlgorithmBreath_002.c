#include<stdio.h>
#include<stdlib.h>
//알고리즘의 호흡 제2형: 리스트 생성
//자기 참조 구조체 활용
typedef struct Node {
    
    int data;
    struct Node* link;
}Node;

Node* Node_Create()
{
    Node* p;
    p = (Node*)malloc(sizeof(Node));
    p->data = 0;
    p->link = NULL;

    return p;

}
