#include<stdio.h>
int fibo(int n);
int main()
{
    fibo(4);
}

int fibo(int n)
{
    int first=0,second=1,next;
    for(int i=0;i<n-1;i++)
    {
        next=first+second;
        first=second;
        second=next;
    }
    printf("fibo of %d : %d",n,next);
}