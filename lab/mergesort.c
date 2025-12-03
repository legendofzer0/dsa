//NO lab report
//space complexiciy:O(n);
//time complexicity:
// worst=best=average=O(nlogn)

#include<stdio.h>
int mid,i,j,k,temp,lb,ub;
int merge(int arr,int lb,int md,int ub){
	int n1 = md - lb + 1;
    int n2 = ub - md;
  
    int L[n1], R[n2];
  

    for (i = 0; i < n1; i++){
		L[i] = arr[lb+i];
	}
        
    for (j = 0; j < n2; j++)
        R[j] = arr[md + 1 + j];
  

    i = 0;
    j = 0;
  
    k = lb;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        }
        else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
}

int mergesort(int arr[],int lb,int ub){
		if(lb<ub);
		mid=(lb+ub)/2;
		mergesort(arr,lb,mid);
		mergesort(arr,mid+1,ub);
		merge(arr,lb,mid,ub);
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
	}
	printf("\nBefore sorting:");
	for(i=0;i<n;i++){
		printf(" %d ",arr[i]);
	}
	
	mergesort(arr,0,n-1);
	
	printf("\nAfter sorting:");
	for(i=0;i<n;i++){
		printf(" %d ",b[i]);
	}
}
