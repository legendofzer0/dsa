#include<stdio.h>
int A[10],pos,num=10;//creating a array
int main(){
	int n,i;
	//insert in array
	for( i=0;i<10;i++){
		printf("Enter a number:");
		scanf("%d",&n);
		A[i]=n;
	}
	//Display in Array
	printf("Array: ");
	for( i=0;i<10;i++){
		printf("%d ",A[i]);
	}
	//Updating an array
	
	printf("\nUpdate from(01-10)=");
	scanf("%d",&pos);
	printf("What to relplace with=");	
	int temp;
	scanf("%d",&temp);
	A[pos-1]=temp;
	//Display in Array after update
	printf("\n Array After Updating: ");
	for( i=0;i<10;i++){
		printf("%d ",A[i]);
	}
	//Delete element in array
	  printf( " \nDeletefrom: ");  
    scanf (" %d", &pos);  
    
    if (pos >= num+1)  
    {  
        printf (" \n Deletion is not possible");  
    }  
    else  
    {  
        for ( i = pos - 1; i < num -1; i++)  
        {  
            A[i] = A[i+1]; 
        }  
	
	//Display in Array
	printf("\nArray after delition: ");
	for( i=0;i<num-1;i++){
		printf("%d ",A[i]);
	}	
}
}
