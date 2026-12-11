/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include<stdbool.h>
bool palindrome(int num){
    if(num<0)
    return false;
    int orig=num;
    int rem,rev=0;
    while(num>0){
    rem=num%10;
    rev=rev*10+rem;
    num=num/10;
    
}
return orig==rev;
}
int main()
{
    int a;
    printf("Enter the number:");
    scanf("%d",&a);
    if(palindrome(a))
    printf("%d is a palindrome number",a);
    else
    printf("%d is not a palindrome number",a);

    return 0;
}
