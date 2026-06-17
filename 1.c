#include <stdio.h>

int main()
{
    int a=5;
    int *p;
    p=&a;
    printf("%d\n",a);
    printf("%d\n",p);
    printf("%d\n",&a);
    printf("%d\n",&p);
    printf("%d\n",*p);
    (*p)++;
    printf("%d\n",a);
    *p=a+5;
    printf("%d\n",a);
}