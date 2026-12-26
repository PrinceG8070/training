#include<stdio.h>
void swap(int a,int b);
int main()
{
    int num1=2;
    int num2=3;
    swap(num1,num2);
    printf("is the number are swap or not %d %d",num1,num2);

}

void swap(int a,int b)
{
    int temp;
    temp=a;
    a=b;
    b=temp;
    printf("now the value of a and b is %d %d\n",a,b);
}