#include <stdio.h>

char *my_strcat(char *s1,const char *s2)
{
    char *ret=s1;
    int flag=0;
    while(*s1)
    {
        char *ret = s1;
        while (*s1 != '\0')
        {
            s1++;
        }
        while (*s2 != '\0')
        {
            *s1 = *s2;
            s1++;
            s2++;
        }
        *s1 = '\0';
        return ret;
    }
}

void test01()
{
    char dest[30]="zhengcan";
    char *src="is NB";
    my_strcat(dest,src);
    printf("%s\n",dest);
}

int main()
{
    test01();
}