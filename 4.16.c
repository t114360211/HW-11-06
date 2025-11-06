#include <stdio.h>

int main() {
    int rows = 10;
    printf("A           B          C          D\n");
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }
        for (int j = i; j < rows; j++)
        {
            printf(" ");
        }
        printf("  ");
        for (int j = 1; j <= rows - i + 1; j++)
        {
            printf("*");
        }
        for (int j = rows - i + 1; j < rows; j++)
        {
            printf(" ");
        }
        printf("  ");
        for (int j = 1; j < i; j++)
        {
            printf(" ");
        }
        for (int j = i; j <= rows; j++)
        {
            printf("*");
        }
        printf("  ");
        for (int j = 1; j <= rows - i; j++)
        {
            printf(" ");
        }
        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }
}