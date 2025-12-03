#include<stdio.h>
int main(){
	int A[10],B[10],C[20],i;
	
	printf("Enter for ListA:");
	for(i=0;i<10;i++){
		scanf("%d",&A[i]);
	}
	
	printf("Enter for ListB:");
	for(i=0;i<10;i++){
		scanf("%d",&B[i]);
	}
	

	for(i=0;i<10;i++){
		C[i]=A[i];
	}
	for(i=10;i<20;i++){
		C[i]=B[i-10];
	}
	
	printf("Merged list");
	for(i=0;i<20;i++){
		printf("%d ", C[i]);
	}
	
	return 0;
}