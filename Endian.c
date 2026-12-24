#include <stdio.h>

union Endian
{
    int a;
    char b;
}en;

int main()
{
    en.a=1;
    if(en.b==1)
    {
        printf("小端模式\n");
    }
    else
    {
        printf("大端模式\n");
    }
}