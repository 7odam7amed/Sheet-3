#include <stdio.h>

int main(){
    char x;

    printf("Enter Letter ==> ");
    scanf("%c", &x);

    if (x == 'a' || x == 'o' || x == 'u' || x == 'e' || x == 'i') {
        printf("%c is a vowel letter", x);
    } else {
        printf("%c is a constant letter", x);
    }
    
    printf("\nPress Enter to exit...");
    getchar();
    
    return 0;
}