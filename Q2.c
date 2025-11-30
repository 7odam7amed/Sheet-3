#include <stdio.h>

int main(){
    int x, square;
    
    printf("Enter number ==> ");
    scanf("%d", &x);
    
    square = x*x;
    
    printf("Square = %d", square);

    printf("\nPress Enter to exit...");
    getchar();
    
    return 0;
}