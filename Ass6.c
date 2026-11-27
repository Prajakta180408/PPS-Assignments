#include<stdio.h>
#include <stdlib.h>

int factorial(int n) {
    if(n == 0 || n == 1){
        return 1;
    }
    else {
        return n * factorial(n - 1);
    }
}

int main() {
    int n;
    int choice;

    do{
        printf("\n---Factorial---  \n");
    printf("1. With Recursion \n");
    printf("2. Without Recursion\n");
    printf("3. exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("\nEnter a number: ");
    scanf("%d", &n);


    if(choice < 1 || choice > 3) {
        printf("Invalid Choice");
        return 0;
    }

    if(n < 0) {
        printf("Factorial for negative number is not defined.");
        return 0;
    }
    if(n > 20) {
        printf("Number is too large.");
        return 0;
    }
    

    switch(choice) {
        case 1 : {
            printf("Factorial = %d", factorial(n));
            break;
        }
        case 2 : {
            int fact = 1;

            if(n < 0) {
                printf("Factorial is not defined for negative number.");
            }
            else if(n > 20){
                printf("Number is too large.");
            }
            else {
                for(int i = 1; i <= n; i++) {
                    fact = fact * i ;
                }
                printf("Factorial = %lld", fact);
            }
            break;
        }
        case 3:
            exit(0);
            break;
        default : {
            printf("Invalid!!");
            break;
        }
    }
    }while(choice != 3);

    return 0;
}