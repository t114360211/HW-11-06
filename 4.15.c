#include <stdio.h>
#include <math.h>

int main() {
    double principal = 5000.0;
    int years = 15;

    printf("年\t利率\t最終金額\n");

    for (double percent = 10; percent <= 12; percent += 0.5) {
        double rate = percent / 100.0;
        double amount = principal * pow(1.0 + rate, years);
        printf("%d\t%.1f%%\t$%.2f\n", years, rate * 100, amount);
    }
}