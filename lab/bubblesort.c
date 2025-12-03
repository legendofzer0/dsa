#include<stdio.h>
int i,j;

int bubblesort(int arr[],int n){
//	int pass_i=0,pass_j=0;
	for(i=0;i<n-1;i++){
		//pass_i++;
		int flag=0,temp;
		for(j=0;j<n-1-i;j++){
			//pass_j++;
			if(arr[j]>arr[j+1]){
				temp=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
				flag=1;
			}
			if(flag==0){
			break;
		}
		}
		
	}
	printf("Sorted array=>");
	for(i=0;i<n;i++){
		printf("%d ",arr[i]);
		}
//	printf("\n%d i passes and %d j pasess",pass_i,pass_j);
	}

int main(){
	int n=5,arr[n];
	for(i=0;i<n;i++){
		printf("Enter a number=");
		scanf("%d",&arr[i]);
	}
	bubblesort(arr,n);
}
