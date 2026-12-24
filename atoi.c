#include <stdio.h>
#include <stdlib.h>

int atoi(const char * str)
{
    if(str==NULL)
    {
        return -1;
    }
    int num=0;
    int sign=1;
    while(*str!='\0')
    {
        if(*str==' '||*str=='\n'||*str=='\t')
        {
            str++;
            continue;
        }
        if(*str == '-')
        {
            sign = -1;
            str++;
            continue;
        }
        if(*str == '+')
        {
            str++;
            continue;
        }
        if((*str >= '0')&&(*str <= '9'))
        {
            num=num*10+(*str-'0');
            str++;
        }
        else
        {
           break;
        }
    }
    return num*sign;
}   

void test01()
{
    char * s="\n12ab345";
    printf("%d\n",atoi(s));
}

int main()
{
    test01();
}