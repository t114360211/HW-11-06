#include <stdio.h>

int main() {
    int code;
    double pay = 0.0;

    printf("請輸入員工薪資代碼（1=時薪, 2=佣金, 3=計件）：");
    scanf("%d", &code);

    switch (code) {
    case 1: {
        double hours, rate;
        printf("請輸入工作時數：");
        scanf("%lf", &hours);
        printf("請輸入時薪：");
        scanf("%lf", &rate);
        if (hours <= 40)
            pay = hours * rate;
        else
            pay = 40 * rate + (hours - 40) * rate * 1.5;
        break;
    }
    case 2: {
        double sales;
        printf("請輸入銷售總額：");
        scanf("%lf", &sales);
        pay = 250.0 + 0.057 * sales;
        break;
    }
    case 3: {
        int pieces;
        double pricePerPiece;
        printf("請輸入生產件數：");
        scanf("%d", &pieces);
        printf("請輸入單件價格：");
        scanf("%lf", &pricePerPiece);
        pay = pieces * pricePerPiece;
        break;
    }
    default:
        printf("無效的薪資代碼。\n");
        return 1;
    }

    printf("本週薪資為：$%.2f\n", pay);
    return 0;
}
