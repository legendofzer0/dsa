#include<stdio.h>
int main(){
	int sum, i,f=0,n=1;
	printf("How long the series ");
	scanf("%d", &i);
	if(i>=1){
	printf("%d",f);
	if(i>=2)
	{
			printf(" %d",n);
	}
	}
		i=i-2;
	
	while(i!=0){
			if(i<0){
			break;
		}
		sum= f+n;
		f=n;
		n=sum;
		printf(" %d",sum);
		i--;
	}
	
}
