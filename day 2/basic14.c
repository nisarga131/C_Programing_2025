#include <stdio.h>
int main() {
    int a, b;
    float result;

    printf("enter two number");
    scanf("%d %d" , &a, &b);
    result = a / b;
    printf("result = %f", result);
    return 0;
}
