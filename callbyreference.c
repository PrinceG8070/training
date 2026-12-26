#include<stdio.h>
int _square(int* n);
int main()
{
    int number=4;
    _square(&number);
    printf("is the no. is square %d\n",number);

}

int _square(int* n)
{
    *n=(*n)*(*n);
    printf("Square is %d\n",*n);
}