#include<stdio.h>
int main(){
    char ch='\0';
    double num1=0.00;
    double num2=0.00;
    double result=0.00;

    printf("enter the num1 : ");
    scanf("%lf",&num1);

    printf("enter the ch(+ - * /) : ");
    scanf(" %c",&ch);

    printf("enter the num2 : ");
    scanf("%lf",&num2);
    switch (ch)
    {
    case '+':
        result=num1+num2;
         printf("result is : %lf\n",result);
        break;
     case '-':
        result=num1-num2;
         printf("result is : %lf\n",result);
        break;
    case '*':
        result=num1*num2;
         printf("result is : %lf\n",result);
        break;
    case '/':
        result=num1/num2;
         printf("result is : %lf\n",result);
        break;
        default :
        printf("invalid operation\n");
        
    }
    return 0;

}