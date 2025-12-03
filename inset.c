#include<stdio.h>
void display(int a[], int size)
{
	for(int i=0;i<size;i++){
		printf("%d ",a[i]);
	}
	printf("\n");
}
int insertElement(int a[],int size,int element, int index){
	for(int i=size-1; i>=index;i--){
		a[i+1]=a[i];
	}
	a[index]=element;
	return 1;
}
int main(){
	int arr[100]={1,4,5,7,9,12};
	int size=6, element=6 , index=3;
	printf("enter the element:");
	printf("before insertion\n");
	display(arr,size);
	
	insertElement(arr,size, element, index);
	size += 1;
	printf("after insertion\n");
	display(arr,size);
	return 0;
	}