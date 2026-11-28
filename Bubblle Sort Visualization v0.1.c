#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <windows.h>
int main()
{
	printf("Please enter 10 numbers from 0 to 9 to start Bubble Sort.\n");
	printf("ATTENTION\n");
	printf("1.enter numbers in a line, do not use blanks.\n");
	printf("2.extra numbers can not be sort.\n");
	printf("\nEnter: ");

	char buf[11];
	int load[10];

	scanf_s("%10s", buf, (unsigned)sizeof(buf));

	for (int i = 0;i < 10;i++)
	{

		int num = buf[i] - '0';
		load[i] = num;
	}

	for (int i = 0;i < 10;i++)
	{
		printf("%d", load[i]);
	}



	printf("\n");


	char show[11][12];


	int times = 0;

	for (int scan = 0;scan < 9;scan++)
	{
		for (int j = 0;j < 9 - scan;j++)
		{
			if (load[j] < load[j + 1])
			{
				int temp = load[j];
				load[j] = load[j + 1];
				load[j + 1] = temp;
			}



			for (int r = 0;r < 11;r++)
			{
				for (int c = 0;c < 12;c++)
				{
					show[r][c] = ' ';
				}
				show[r][11] = '\0';

			}
			for (int r = 0;r < 11;r++)
			{
				show[r][0] = '0' + 10 - r;
			}


			for (int c = 1;c < 11;c++)
			{

				for (int r = 9;r > 9 - load[c - 1];r--)
				{
					show[r][c] = '#';
				}

			}

			for (int c = 1;c < 11;c++)
			{
				show[10][c] = '0' + load[c - 1];
			}

			for (int r = 0;r < 11;r++)
			{
				printf("%s\n", show[r]);
			}


			Sleep(100);
			times++;
			system("cls");
			printf("Sort times: %d", times);
		}

	}

	printf("\nSort Finished£¡\n");
	printf("Result: \n");
	for (int r = 0;r < 11;r++)
	{
		printf("%s\n", show[r]);
	}

	return 0;
}