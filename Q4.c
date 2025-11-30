#include <stdio.h>

int main(){
    int x;
    
    printf("Enter number ==> ");
    scanf("%d", &x);

    if (x%2==0) {
        printf("Even Number");
    } else {
        printf("Odd Number");
    }
    
    printf("\nPress Enter to exit...");
    getchar();
    
    return 0;
}