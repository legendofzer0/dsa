#include<stdio.h>
int main(){
	int n,sum=0;
	printf("Enter a number");
	scanf("%d",&n);
	
	while(n>=1){
		sum=sum+n;
		n--;
	}
	printf("Sum of natural number is %d",sum);
}
