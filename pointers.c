#include<stdio.h>
int main()
{
    int age=19;
    int *ptr=&age;
    int _age=*ptr;
    printf("%d\n",age);
    printf("%p\n",&age);
    printf("%p\n",ptr);
    printf("%p\n",*ptr);
    printf("%p\n",&ptr);
    printf("%u\n",&age);
    printf("%u\n",ptr);
    printf("%u\n",&ptr);
    printf("%u\n",*(&age));
}