#include <stdio.h>
#include <string.h> 
#include <stdlib.h>

/*strlen
strcat
strcmp
strcpy*/

int main(){

    char str1[50];
    char str2[50];
    int ch = 0;
    int res = 0;

    printf("Enter first string: ");
    scanf("%s", str1);
    printf("Enter second string: ");
    scanf("%s", str2);

    do{
        printf("\nChoose an option\n");
        printf("1. Length of strings\n");
        printf("2. Concatination of both the strings\n");
        printf("3. Camparison of the strings\n");
        printf("4. Copying second string into the first one\n");
        printf("5. Exit\n");
        printf("Enter ur choice:");
        scanf("%d", &ch);

        switch(ch){
            case 1:
                int len1, len2;
                len1 = strlen(str1);
                len2 = strlen(str2);
                printf("Length of the first string is: %d\n", len1);
                printf("Length of the second string is: %d\n", len2);
                break;
            case 2:
                printf("Concatination of both: %s\n", strcat(str1, str2));
                break;
            case 3:
                res = strcmp(str1, str2);
                if(res == 0){
                    printf("Strings are identical!!\n");
                }else{
                    printf("Strings are not identical\n");
                }
                break;
            case 4:
                printf("New string1: %s\n", strcpy(str1, str2));
                break;
            case 5:
                printf("Exiting menu...\n");
                exit(0);
                break;
            default:
                printf("Invalid choice!! Choose agian!\n");
                break;
                
        }

    }while(ch != 5);

    return 0;
}