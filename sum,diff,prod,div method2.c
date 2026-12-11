#include<stdio.h>
int division(int a,int b){

    printf("Division=%d",a/b);
}
int product(int a,int b){

    printf("Product=%d\n",a*b);
}
int addition(int a,int b){

 
    printf("Sum=%d\n",a+b);
}
int subtract(int a,int b){

    printf("Difference=%d\n",a-b);
}

int main()
{
    int x,y;
    scanf("%d%d",&x,&y);
 
    addition(x,y);
    subtract(x,y);
    product(x,y);
    division(x,y);
    return 0;
}
