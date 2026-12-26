#include <stdio.h>

int my_strcmp(const char*s1,const char* s2)
{
    
    while((*s1 != '\0')&&(*s2 !='\0'))
    {
        if(*s1>*s2)
        {
            return *s1-*s2;
        }
        if(*s1<*s2)
        {
            return *s1-*s2;
        }
        s1++;
        s2++;
    }
    return *s1-*s2;
}

void test01()
{
    char *s1="zcNB";
    char *s2="zc no NB";
    char *s3="zcNB";
    char *s4="zcNBx";
    char *s5="zcN";
    printf("%d\n",my_strcmp(s1,s2));
    printf("%d\n",my_strcmp(s1,s3));
    printf("%d\n",my_strcmp(s1,s4));
    printf("%d\n",my_strcmp(s1,s5));
}

int main()
{
    test01();
}