#include<stdio.h>
int division(){
    int a,b;
    printf("Enter the numbers:");
    scanf("%d%d",&a,&b);
    printf("Division=%d",a/b);
}
int product(){
    int a,b;
    printf("Enter the numbers:");
    scanf("%d%d",&a,&b);
    printf("Product=%d\n",a*b);
}
int addition(){
    int a,b;
    printf("Enter the numbers:");
    scanf("%d%d",&a,&b);
    printf("Sum=%d\n",a+b);
}
int subtract(){
    int a,b;
    printf("Enter the numbers:");
    scanf("%d%d",&a,&b);
    printf("Difference=%d\n",a-b);
}

int main()
{
 
    addition();
    subtract();
    product();
    division();
    return 0;
}
