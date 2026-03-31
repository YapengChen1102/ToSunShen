// 3、编写一个程序，输入一个三位数，分别求出这个三位数的个位、十位和百位上的数并输出。

#include <stdio.h>

int main() {
    int num, g, s, b;
    printf("请输入一个三位数: ");
    scanf("%d", &num);

    // 计算各位数
    b = num / 100;          // 百位：整除100
    s = (num / 10) % 10;    // 十位：除以10后再对10取余
    g = num % 10;           // 个位：对10取余

    printf("百位: %d, 十位: %d, 个位: %d\n", b, s, g);
    return 0;
}
