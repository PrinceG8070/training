//vowelrep.c
#include<stdio.h>
#include<string.h>

void occ(char arr[]);

int main()
{
    char str[100];
    
    printf("Enter the string: ");
    scanf("%s",str);
    occ(str);


}

void occ(char arr[])
{
    int count=0;
    for(int i=0;arr[i]!='\0';i++)
    {
        if (strchr("aeiouAEIOU", arr[i]) != NULL)
        {
            count++;
        }
    }
    printf("%d",count);
}