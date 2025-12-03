/* time
worse case= O(n^2);
best case= O(nlogn);
average case= O(nlogn);
Space complexity= O(nlogn)
*/	
#include<stdio.h>
int i,start,end,temp,loc,pivot;

int partation(int arr[],int lb,int ub){
	pivot=arr[lb];
	start=lb;
	end=ub;
	while(start<end){
	while(arr[start]<=pivot){
		start++;
	}
	while(arr[end]>pivot){
		end--;
	}
	if(start<end){
		temp=arr[start];
		arr[start]=arr[end];
		arr[end]=temp;
	}
	}
	temp=arr[end];
	arr[end]=arr[lb];
	arr[lb]=temp;
	
	return end;
}

void quickshort(int arr[],int lb,int ub){
	if(lb<ub){
		loc = partation(arr,lb,ub);
		
		quickshort(arr,lb,loc-1);
		quickshort(arr,loc+1,ub);
	}	
}
int main(){
	int n;
	printf("Number of elements in array=?");
	scanf("%d",&n);
	int arr[n];
	for(i=0;i<n;i++){
		printf("\nEnter element %d=",i+1);
		scanf("%d",&arr[i]);
		//printf("+%d+",arr[i]);
	}
	printf("\nBefore sorting:");
	for(i=0;i<n;i++){
		printf(" %d ",arr[i]);
	}
	
	quickshort(arr,0,n-1);
	
	printf("\nAfter sorting:");
	for(i=0;i<n;i++){
		printf(" %d ",arr[i]);
	}
}