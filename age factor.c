#include <stdio.h>

int main(){
    char name[50];
    int age; 

    printf("Enter you name: ");
    scanf("%49s" , name);

    printf("Enter your age:");
    scanf("%d" , &age);

    printf("hi %s! you will turn %d next year.\n", name , age + 1);


    return 0;



}