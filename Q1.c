#include <stdio.h>

int main(){
    int x, y, sum;
    scanf("%d %d", &x, &y);
    sum = x + y;
    printf("Sum is %d", sum);

    printf("\nPress Enter to exit...");
    getchar();
    
    return 0;
}