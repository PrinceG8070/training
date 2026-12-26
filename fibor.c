#include<stdio.h>
int fibo(int n);

int main()
{

    printf("%d",fibo(4));
    return 0;
}

int fibo(int n)
{
    int ffibo;
    if(n==0)
    {
        return 0;
    }
    if(n==1)
    {
        return 1;
    }
    ffibo=fibo(n-1)+fibo(n-2);
   
  
}