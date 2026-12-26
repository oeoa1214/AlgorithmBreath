// 알고리즘의 호흡 제15형: 포인터 기반 배열 스택
// stack[0]은 빈 스택의 기준점이며, 실제 데이터는 1~10번에 저장한다.
// top은 정수형 인덱스가 아니라 배열 원소를 가리키는 포인터이다.

#define STACKSIZE 10

int stack[STACKSIZE + 1] = {0};
int* top = stack;

void Pop(void)
{
    if (top == &stack[0])
        return;

    *top = 0;
    top--;
}

void Push(int data)
{
    if (top == &stack[STACKSIZE])
        return;

    top++;
    *top = data;
}

// Push, Pop의 시간복잡도: O(1)
// 추가 공간복잡도: O(1) (스택 배열 제외)
