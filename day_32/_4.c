#define N_VALUES 5
#include <stdio.h>
int main()
{
    float values[N_VALUES];
    float *vp;
    int i = 0;

    for(vp = &values[0];vp < &values[N_VALUES];)
    {
        *vp ++ = 0;//*vp = 0,vp++;
        printf("%p\n",vp);
        printf("%f\n",values[i]);
        i++;
    }
// 00000000005FFEB4
// 00000000005FFEB8
// 00000000005FFEBC
// 00000000005FFEC0
// 00000000005FFEC4
// %f：用于 float 类型的输入和输出。
// %lf：用于 double 类型的输入和输出，尤其在 scanf 中必须使用。
//
 }