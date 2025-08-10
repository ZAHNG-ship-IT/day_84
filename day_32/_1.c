#include <stdio.h>

int main()
{
    char* pc = NULL;
    int* pi = NULL;
    short* ps = NULL;
    double* pd = NULL;
    printf("%zu\n",sizeof(pc));
    printf("%zu\n",sizeof(ps));
    printf("%zu\n",sizeof(pi));
    printf("%zu\n",sizeof(pd));
//     8
// 8
// 8
// 8在64位机当中，指针变量占用的大小都是8字节 
}