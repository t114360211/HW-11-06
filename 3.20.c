#include <stdio.h>

int main()
{
    int paycode;
    double salary, hours, rate, sales;
    printf("請輸入薪資代碼（1 到 3）：");
    scanf("%d", &paycode);
    while (paycode >= 1 && paycode <= 3)
    {
        switch (paycode)
        {
        case 1:
            salary = 1000.00;
            break;
        case 2:
            printf("請輸入工作時數（1-60）：");
            scanf("%lf", &hours);
            printf("請輸入時薪（$00.00）：");
            scanf("%lf", &rate);
            if (hours <= 40)
                salary = hours * rate;
            else
                salary = 40 * rate + (hours - 40) * rate * 1.5;
            break;
        case 3:
            printf("請輸入本週銷售總額：");
            scanf("%lf", &sales);
            salary = 250.00 + 0.057 * sales;
            break;
        }
        printf("薪資為 $%.2f\n\n", salary);
        printf("請輸入薪資代碼（1 到 3）：");
        scanf("%d", &paycode);
    }
}