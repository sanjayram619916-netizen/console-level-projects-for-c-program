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

void main()
{
    int x,y;
    char l;
    printf("Enter two numbers:");
        scanf("%d%d",&x,&y);
        printf("Enter operation:");
        scanf(" %c",&l);

    while(l=='a'||l=='s'||l=='p'||l=='d'){
 switch(l){
     case 'a':
      addition(x,y);
      printf("Enter next operation:");
      scanf(" %c",&l);
      break;
      case 's':
    subtract(x,y);
    printf("Enter next operation:");
     scanf(" %c",&l);
    break;
    case 'p':
    product(x,y);
    printf("Enter next operation:");
     scanf(" %c",&l);
    break;
    case 'd':
    division(x,y);
    printf("Enter next operation:\n");
     scanf(" %c",&l);
    break;
    default:
     printf("enter a valid no:");

 }
    }
   
  
}
