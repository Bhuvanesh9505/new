#include<stdio.h>
int main(){
    int n1,n2,n3;
    printf("enter the number : ");
    scanf("%d%d%d",&n1,&n2,&n3);
    float avg;
    avg = (float)(n1+n2+n3)/3;
    printf("avg is %f\n",avg);

}