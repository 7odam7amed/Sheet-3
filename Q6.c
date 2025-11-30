#include <stdio.h>

int main(){
    float x, y, z, sum;

    printf("Enter angles of triangle:\n");
    scanf("%d %d %d", &x, &y, &z);

    sum = x + y + z;

    if (sum == 180) {
        printf("It is a valid Triangle");
    } else {
        printf("It is not a valid Triangle");
    }

    printf("\nPress Enter to exit...");
    getchar();
    
    return 0;
}