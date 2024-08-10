#include <stdio.h>
// 引入标准库中的stdlib.h头文件，获取atof函数声明
#include <stdlib.h>

int main() {
    double num;
    char str[20] = "123.456";

    printf("This is Master\n");
    // 调用atof函数将字符串str转换为浮点数，并将结果赋给num变量
    num = atof(str); 
    printf("The value of num is %lf", num);
    return 0;
}

