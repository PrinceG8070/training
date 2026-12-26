#include<stdio.h>
void _swap(int* a,int* b);
int main()
{
    int n1=3,n2=5;
    _swap(&n1,&n2);
    printf("is the value of pointer charge or not: %d %d",n1,n2);
}

void _swap(int* a,int* b)
{
    int temp=0;
    temp=*a;
    *a=*b;
    *b=temp;
    printf("now the value of a and b is %d %d\n",*a,*b);
}