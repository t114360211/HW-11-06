#include <stdio.h>

int main()
{
	double sale, salary;
	printf("請輸入銷售額(輸入-1來結束程序):");
	scanf("%lf", &sale);

	while (sale != -1)
	{
		salary = sale * 0.09 + 200;
		printf("薪資為:$%.2f\n\n", salary);
		printf("請輸入銷售額(輸入-1來結束程序):");
		scanf("%lf", &sale);
	}
	return 0;
}