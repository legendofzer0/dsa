#include<stdio.h>
int i=10,j,k,temp;
shellsort(int arr[],int n){
	 int gap=n;
	 gap= gap/2;
	 for(i=0;i<n;i++){
	 	for(j=i+gap;j<n;j++){
	 		if(arr[i]>arr[j]){
	 			temp=arr[j];
	 			arr[j]=arr[i];
	 			arr[i]=temp;
	 			for(k=0;k<i;k++){
	 			if(arr[k]>arr[i]){
	 			temp=arr[k];
	 			arr[k]=arr[i];
	 			arr[i]=temp;
				}
			 }
		 break;
		 }
	 }
	 if(gap==1){
	 	break;
	 }
	 gap=gap/2;
}
}
int main(){
	int arr[100],n;
	printf("Enter size of array=");
	scanf("%d",&n);
		for(i=0;i<n;i++){
		printf("Enter a number=");
		scanf("%d",&arr[i]);
	}
	shellsort(arr,n);
	for(i=0;i<n;i++){
		printf(" %d ",arr[i]);
	}
}
