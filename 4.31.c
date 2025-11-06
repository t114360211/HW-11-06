#include <stdio.h>

int main() {
    int rows = 9;
    int mid = rows / 2;

    for (int i = 0; i < rows; i++)
    {
        int stars, spaces;
        if (i <= mid)
        {
            stars = 2 * i + 1;
            spaces = mid - i;
        }
        else
        {
            stars = 2 * (rows - i - 1) + 1;
            spaces = i - mid;
        }
        for (int j = 0; j < spaces; j++)
        {
            printf(" ");
        }
        for (int j = 0; j < stars; j++)
        {
            printf("*");
        }
        printf("\n");
    }
}