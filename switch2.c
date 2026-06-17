#include <stdio.h>
int main(){
    int num1,num2;
    char op;

    printf("enter the numbers with op : ");
    scanf("%d%c%d",&num1,&op,&num2);
    if(num2==0 && op=='/')
    {
        printf("we can't divide by zero\n");
        return 1;
    }
    switch (op)
    {
    case '+':
        printf("sum = %d\n",num1+num2);
        break;
        case '-':
        printf("diff = %d\n",num1-num2);
        break;
        case '*':
        printf("mul = %d\n",num1*num2);
        break;
        case '/':
        printf("div = %g\n",(float)num1/num2);
        break;
    
    default:
        break;
    }
}