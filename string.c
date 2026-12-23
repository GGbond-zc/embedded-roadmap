#include <stdio.h>
#include <string.h>

int My_strlen(char * str);
char* My_strcpy(char * dest,const char *src);
void test01();
void test02();

int main()
{
    test01();
    test02();
}

int My_strlen(char * str)
{
    int count=0;
    while(*str!='\0')
    {
        count++;
        str++;
    }
    return count;
}

char* My_strcpy(char * dest,const char *src)
{
    char *ret=dest;
    while(*src!='\0')
    {
        *dest=*src;
        dest++;
        src++;
    }
    *dest='\0';
    return ret;
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void test01()
{
    char  str[]="hello world";
    printf("%d\n",My_strlen(str));
    char *s="i love you";
    char * t=My_strcpy(str,s);
    printf("%s\n",t);
}

void test02()
{
    int a=10;
    int b=20;
    swap(&a,&b);
    printf("a=%d b=%d\n",a,b);
}