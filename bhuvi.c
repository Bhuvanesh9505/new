#include<stdio.h>
int main(){
    int num1, num2,num3;
    printf("enter three numbers : ");
    scanf("%d%d%d",&num1,&num2,&num3);
    int sum= num1+num2+num3;
    int avg = sum/3; 
    printf("sum is %d\n",sum);
    printf("avg is %d\n",avg);
    return 0;
}    