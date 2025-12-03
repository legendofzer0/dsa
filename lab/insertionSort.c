	#include<stdio.h>
int i,j;
void insertionSort(int arr[],int n){
	for(i=0;i<n;i++){
		for(j=1+i;j<n;j++){
			if(arr[i]>arr[j]){
			int temp= arr[i];
			arr[i]=arr[j];
			arr[j]=temp;
			}
		}
	}
	printf("Sorted=>");
	for(i=0;i<n;i++){
		printf("%d ",arr[i]);
	}
	
}
int main(){
	int n=5, arr[n];
	for(i=0;i<n;i++){
		printf("Enter a Number=>");
		scanf("%d",&arr[i]);
	}
	insertionSort(arr,n);
}

