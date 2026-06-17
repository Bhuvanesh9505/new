#include<stdio.h>
int main(){
    char op;
    printf("<------welcome to my dhaba ---------->\n");
    printf("select what you want -> \n");
    printf("1.stater\n2.main course\n3.dessert\n4. exit\n");

    scanf("%c",&op);

    switch(op){
        case '1':
        printf("you have choosed starter\n");
        printf("1.c65\n2.dc\n3.pp\n");

        break;
        case '2':
        printf("you have choosed main course\n");
        printf("1.c64\n2.ac\n3.dd\n");
        break;
        case '3':
        printf("you have choosed dessert\n");
        printf("1.ice cream1\n2.ice cream\n3.pp\n");
        break;

    }



}