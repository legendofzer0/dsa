#include<stdio.h>
int fib(int i,int f,int n){
	if(i<=0){
		return 0;
	}
	else {
	int sum= f+n;
		f=n;
		n=sum;
		i--;
		if(i==0){
			printf("%d",sum);
			return 0;
		}
		return fib(i,f,n);
	
}
		
}
int main(){
	int i,f=1,n=1;
	printf("which number ");
	scanf("%d",&i);

	if(i>=1){
	if(i==1)
	{
			printf(" %d",f);
			return 0;
	}
	if(i==2)
	{
			printf(" %d",n);
			return 0;
	}
	}
	i=i-2;
	fib(i,f,n);	
}
