#include <stdio.h>
#include <stdlib.h>

int main(){

    int a = 0;
    int b = 0;
    int ch = 0;
    int result = 0;

    printf("Enter first no.: ");
    scanf("%d", &a);
    printf("Enter second no.: ");
    scanf("%d", &b);

    while(ch != 5){
        printf("\nChoose an option\n");
        printf("1. Addition\n");
        printf("2. Substraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Exit\n");
        printf("Enter ur choice:");
        scanf("%d", &ch);

        switch(ch){
            case 1:
                result = a + b;
                break;
            case 2:
                result = a - b;
                break;
            case 3:
                result = a * b;
                break;
            case 4:
                if(b != 0){
                    result = a / b;
                }else{
                    printf("Invalid operation\n");
                }
                break;
            case 5:
                exit(0);
            default:
                printf("INVALID CHOICE!!\n");
                break;
        }

        printf("Result = %d\n", result);
    }

    return 0;
}