#include <stdio.h>
int main()
{
	int accountnum;
	double originB, totalcharge, totalcredits, creditlimit, newB;

	printf("請輸入帳號(輸入-1來結束程序):");
	scanf("%d", &accountnum);

	while (accountnum != -1)
	{
		printf ("請輸入原始餘額:");
		scanf ("%lf", &originB);
		printf ("請輸入支出金額:");
		scanf ("%lf", &totalcharge);
		printf ("請輸入付款金額:");
		scanf ("%lf", &totalcredits);
		printf ("請輸入信用額度:");
		scanf ("%lf", &creditlimit);
		newB = originB + totalcharge - totalcredits;
		printf("新餘額為:%.2f\n", newB);

		if (newB > creditlimit)
		{
			printf("超過信用額度!!!\n");
		}
		printf("請輸入帳號(輸入-1來結束程序):");
		scanf("%d", &accountnum);
	}
}