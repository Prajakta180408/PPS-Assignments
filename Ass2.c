#include <stdio.h>

int main()
{
    int a = 0;
    int b = 0;
    int c = 0;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if(a >= b && a >= c){
        printf("%d is the largest no.", a);
    }
    else if(b >= a && b >= c){
        printf("%d is the largest no.", b);
    }
    else{
        printf("%d is the largest no.", c);
    }

    return 0;
}