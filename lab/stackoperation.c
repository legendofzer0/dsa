 #include<stdio.h>
#include <stdlib.h>
struct stack{
	int size;
	int top;
	int *arr;
};
int isEmpty(struct stack* ptr){
	if(ptr->top == -1){
		return 1;
	}
	else{
		return 0;
	}
}

int isFull(struct stack* ptr){
	if(ptr->top==ptr->size - 1){
		return 1;
	}
	else{
		return 0;
	}
}

void push(struct stack* ptr,int val){
	if(isFull(ptr)){
		printf("Stack overflow! cannot push %d to stack",val);
	}
	else{
		ptr->top++;
		ptr->arr[ptr->top]=val;
	}
}

int pop(struct stack* ptr){
	if(isEmpty(ptr)){
		printf("Stack underflow: cannot pop from the stack");
		return -1;
	}
	else{
		int val=ptr->arr[ptr->top];
		ptr->top--;
		return val;
	}
}
void printArray(struct stack *sp){
	printf("Array: ");
	for(int i=0;i<=sp->top;i++){
		printf("%d ",sp->arr[i]);
		}
		printf("\n");
}

int main(){
	struct stack *sp = (struct stack *) malloc(sizeof(struct stack));
	sp->size=10;
	sp->top=-1;
	sp->arr=(int *) malloc(sp->size * sizeof(int));
	printf("\tstack has been created successfully\n\n");
	
	//print full array
	printf("Before pushing, FULL: %d\n",isFull(sp));
	printf("Before pushing, Empty: %d\n\n",isEmpty(sp));
	

	
	//push
	push(sp,1);
	push(sp,19);
	push(sp,15);
	push(sp,20);
	push(sp,64);
	push(sp,16);
	push(sp,65);
	push(sp,65);
	push(sp,97);
	push(sp,16);// Pushed 10 values
	
	push(sp,90);//stackoverflow;
	printf("\n\nAfter pushing, FULL: %d\n",isFull(sp));
	printf("After pushing, Empty: %d\n",isEmpty(sp));

//print array
	printArray(sp);
	
	//pop
	printf("Poped %d from the stack\n",pop(sp));
	printf("Poped %d from the stack\n",pop(sp));
	printf("Poped %d from the stack\n",pop(sp));
	
	//print array
	printArray(sp);
	
	return 0;
}
