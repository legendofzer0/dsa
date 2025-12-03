#include<stdio.h>
int fib(int i,int f,int n){
	if(i<=0){
		return 0; 
	}
	else{
		int sum= f+n;
		f=n;
		n=sum;
		printf(" %d",sum);
		i--;
		return fib(i,f,n);
	}
}
int main(){
	int i,f=0,n=1;
	printf("How long the series ");
	scanf("%d",&i);
		if(i>=1){
	printf("%d",f);
	if(i>=2)
	{
			printf(" %d",n);
	}
	}
		i=i-2;
	fib(i,f,n);	
}
