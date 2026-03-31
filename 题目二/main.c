// 2、a输入2个整数，并将他们交换位置并输出

#include <stdio.h>

int main() {
    int a, b, temp;
    printf("请输入两个整数（空格隔开）: ");
    scanf("%d %d", &a, &b);

    // 交换逻辑
    temp = a;
    a = b;
    b = temp;

    printf("交换后的结果: %d %d\n", a, b);
    return 0;
}

