#include <stdio.h>
#include <math.h>

int main() {
    int a, b, c;
    printf("畢氏三元組（a, b, c）其中 a, b <= 500 且 a^2 + b^2 = c^2：\n");
    for (a = 1; a <= 500; a++)
    {
        for (b = a; b <= 500; b++)
        {
            c = (int)sqrt(a * a + b * b);
            if (c * c == a * a + b * b)
            {
                printf("(%d, %d, %d)\n", a, b, c);
            }
        }
    }
}