#include<stdio.h>
int main(){
	int n,temp=1;
	printf("Enter a number=");
	scanf("%d",&n);
	while(n!=0){
		temp=temp*n;
		n--;
	}
	printf("Factorial=%d",temp);
}