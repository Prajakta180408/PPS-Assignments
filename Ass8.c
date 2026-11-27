#include <stdio.h>

void swap(int *a, int *b){
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;

}

int main(){

    int a, b;

    printf("Enter first no.: ");
    scanf("%d", &a);

    printf("Enetr second no.: ");
    scanf("%d", &b);

    printf("Numbers before swap: %d %d\n", a, b);

    swap(&a, &b);

    printf("Numbers after swap: %d %d\n", a, b);

    return 0;
}