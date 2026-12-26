#include<stdio.h>
void sliced(char arr[],int m,int n);
int main()
{
    char str[100];
    printf("Enter the char :");
    scanf("%s",str);
    int n,m;
    printf("Enter the no. at where you have to start slice(n): ");
    scanf("%d",&n);
    printf("Enter the no. at where you have to end the string(m): ");
    scanf("%d",&m);
    
    sliced(str,m,n);
    return 0;
}
void sliced(char arr[],int m,int n)
{
    char newchar[100];
    int j=0;
    
    for(int i=n-1;i<m;i++,j++)
    {
        newchar[j]=arr[i];
    }
    printf("you string is now slice: %s",newchar);
}