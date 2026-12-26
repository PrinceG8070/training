#include<stdio.h>
int square(int n);
int main()
{
    int number=4;
    square(number);
    printf("is the number is square or not: %d\n",number);
}
int square(int n)
{
   
    n=n*n;
    printf("Square of %d\n",n);
}