// 4、编写一个程序，将560分钟转化成小时和分钟表示，然后进行输出，c输出格式为“xx小时xx分钟”。

#include <stdio.h>

int main() {
    int total_minutes = 560;
    int hours, minutes;

    // 转换计算
    hours = total_minutes / 60;   // 小时
    minutes = total_minutes % 60; // 剩余分钟

    printf("%d分钟转换结果为: %d小时%d分钟\n", total_minutes, hours, minutes);
    return 0;
}
