#include<stdio.h>
/*int main()
{// we can change the string using pointer 
    char *can_change="Hello world";
    puts(can_change);
    can_change="Hello";
    puts(can_change);
    return 0;
//but when the pointer is not use then we can not chage or when you use array 
    char cannot_change="Hello world";
    puts(cannot_change);
    cannot_change="Hello";
    puts(cannot_change);
}*/
int count_l_name(char arr[]);
int main()
{
    char name[100];
    fgets(name, 100, stdin);
    printf("length is: %d ",count_l_name(name));
    return 0;

}
int count_l_name(char arr[])
{
    int count =0;
    for(int i=0;arr[i]!='\0';i++)
    {
        if(arr[i]!=' ')
        {
            count++;
        }
        
    }
    return count-1;
}