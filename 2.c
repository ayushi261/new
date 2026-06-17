#include <stdio.h>
int main(){
    int a=5;
    int*p=&a;
    int z=10;
    int *q=&z;
    int *b=++p;
    printf("%d\n",p);
    printf("%d\n",q);
    printf("%d\n",b);
    int *c=--p;
    printf("%d\n",c);
    printf("%d\n",p+5);
    printf("%d\n",p-5);
    printf("%d\n",p-q);
    int y=0;
    if(p<q){
        y++;
    }
    printf("%d\n",y);
}