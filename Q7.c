#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(){
    char x[100];
    int i;

    printf("Enter the month\n");
    fgets(x, sizeof(x), stdin);
    x[strcspn(x, "\n")] = '\0';

    i = 0;
    for (i; x[i]!= '\0'; i++) {
        x[i] = tolower(x[i]);
    }

    if (strcmp(x, "january") == 0 || strcmp(x, "march") == 0 ||
        strcmp(x, "may") == 0 || strcmp(x, "july") == 0 ||
        strcmp(x, "august") == 0 || strcmp(x, "october") == 0 ||
        strcmp(x, "december") == 0) {
        printf("Nubmer of days of this month is 31 days.");
    } else if (strcmp(x, "april") == 0 || strcmp(x, "june") == 0 ||
               strcmp(x, "september") == 0 || strcmp(x, "november") == 0) {
        printf("Number of days of this month is 30 days.");
    } else if (strcmp(x, "february") == 0) {
        printf("Nubmer of days of this month is 28 or 29 days.");
    } else {
        printf("Please enter a valid month");
    }

    printf("\nPress Enter to exit...");
    getchar();
    
    return 0;
}