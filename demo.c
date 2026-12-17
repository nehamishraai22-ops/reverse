#include<stdio.h>
int main()
{
    int rev=0,rem,n;
    int temp=n;
    printf("enter the value of n:");
    scanf("%d",&n);
    while(n>0)
    {
        rem=n%10;
        rev=rev*10+rem;
        n=n/10;
        
    }
    printf("reverse=%d",rev);
    
    if(rev==temp && rev>0)
    {
        printf("pallindrome");
    }
    else{
    
        printf("not");
    }
    return 0;
    
    
}