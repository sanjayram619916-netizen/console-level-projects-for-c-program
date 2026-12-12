#include<stdio.h>
int main(){
    int a=5,b=10;
    int *ptr1=&a;
    int *ptr2=&b;
    printf("Before swapping= %d %d\n",a,b);
    int ptr3=*ptr1;
    *ptr1=*ptr2;
    *ptr2=ptr3;
        printf("After swapping= %d %d",a,b);
}