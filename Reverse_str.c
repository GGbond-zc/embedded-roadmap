#include <stdio.h>
#include <string.h>

char *reverse_str(char * str)
{
    char *ret=str;
    char *p=str+strlen(str)-1;
    char *s=str;
    while(s<p)
    {
        char tmp = *s;
        *s = *p;
        *p = tmp;
        s++;
        p--;
    }
    return ret;
}

void test01()
{
    char str[]="abcdefghijk";
    reverse_str(str);
    printf("%s",str);
}

int main()
{
    test01();
}