#include <stdio.h>

int main()
{
	int day;
	double principal, rate, interest;
	printf("請輸入貸款本金(輸入-1來結束程序):");
	scanf("%lf", &principal);
	while (principal != -1)
	{
		printf("請輸入利率:");
		scanf("%lf", &rate);
		printf("請輸入貸款天數:");
		scanf("%d", &day);
		interest = principal * rate * day / 365.00;
		printf("利息為 $%.2f\n\n", interest);
		printf("請輸入貸款本金(輸入-1來結束程序):");
		scanf("%lf", &principal);
	}
}