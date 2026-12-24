#include <stdio.h>

//size_t表示无符号整型类型   这个n表示的是字节数不是有几个数
char * my_memcpy(char *dest,const char *src,size_t n)
{
    if((dest<src+n)&&(src<dest+n))
    {
        printf("源代码与目标代码有重叠");
        return NULL;
    }
    char *ret=dest;
    size_t count=n / sizeof(Elem);
    while(count--)
    {
        *dest=*src;
        dest++;
        src++;
    }
    return ret;
}

void test01()
{
    char d[]="i love you";
    char *s="i hate you";
    size_t nums=0;
    scanf("%ld",&nums);
    char* ret=my_memcpy(d,s,nums);
    printf("%s",ret);
}

void test02()
{
    char d[]="abcdefghijk";
    char *s=d+3;
     size_t nums=0;
    scanf("%ld",&nums);
    char *ret=my_memcpy(d,s,nums);
    printf("%s",ret);
}

int main()
{
    //test01();
    test02();
}

