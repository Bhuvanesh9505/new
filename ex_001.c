#include<stdio.h>
int main(){
    int age;
    char ch;
    float fnum;
    double dnum;
    printf("enter your ch : ");
    scanf("%c",&ch);

    printf("enter a age : ");
    scanf("%d",&age);

    printf("enter your fnum : ");
    scanf("%f",&fnum);

    printf("enter your dnum: ");
    scanf("%lf",&dnum);

    printf("%c %d %f %lf\n",ch,age,fnum,dnum);
    return 0;
}#include <stdio.h>
int main (){
    char name_letter;
    int pincode;
    float height;
    double latitude,longitude;
    printf("Enter first letter of your name : ");
    scanf("%c",&name_letter);
    printf("Enter your pincode : ");
    scanf("%d",&pincode);
    printf("Enter your height : ");
    scanf("%f",&height);
    printf("Enter latitude & longitude of youraddress :  ");
    scanf("%lf %lf",&latitude,&longitude);
    printf("Here is what you have entered\n");
    printf("First Letter in Name  :%c\n",name_letter);
    printf("Pincode :%d\n",pincode);
    printf("Height :%.1f  ft\n",height);
    printf("Location : %lf %lf\n",latitude,longitude);

}