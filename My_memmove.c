#include <stdio.h>
#define Elem int

Elem *my_memmove(Elem *dest,const Elem *src,size_t n)
{
    Elem * ret=dest;
    int count=n / sizeof(Elem);
    if(dest < src)
    {
        while(count--)
        {
            *dest++=*src++;
        }
    }
    else if(dest > src)
    {
        while(count--)
        {
            *(dest+count)=*(src+count);
        }
    }
    return ret;
}

void test01()
{
    int arr[]={0,1,2,3,4,5,6,7,8,9};
    my_memmove(arr+2,arr,20);
    for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
}

int main()
{
    test01();
}