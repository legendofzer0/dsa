#include<stdio.h>

void TOH(int n, char rodA, char rodB, char rodC)
{
	if (n == 1)
	{
		printf("\n Move disk %d from rod %c to rod %c" ,n,rodA ,rodB );
		return;
	}
	TOH(n-1, rodA, rodC, rodB);
	printf("\n Move disk %d from rod %c to rod %c", n, rodA, rodC);
	TOH(n-1, rodC, rodB,rodA);
}

int main(){
	int n;
	printf("Enter the number of disk=>");
	scanf("%d",&n);
	TOH(n,'s','i','d');
	getch();
}
