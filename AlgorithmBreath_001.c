//알고리즘 호흡 제1형: 선형순회 조건부 누적
#include<stdio.h>
int main() {
    int evensum = 0;
    int oddsum = 0;
    int A[] = {1,2,3,4,5,6,7};
    int n = sizeof(A) / sizeof(A[0]);
    for (int i = 0; i < n; i++)
    {
        if (A[i] % 2 == 0)
            evensum += A[i];
        else
            oddsum += A[i];

    }
    printf("%d %d", oddsum, evensum);
}
