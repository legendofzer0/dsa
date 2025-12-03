#include<stdio.h>
#include<stdlib.h>

struct node{
	int data;
	struct node*next;
};
struct node *top=0,*newnode;
struct node *temp;

void push(int x){
	
	newnode=(struct node*) malloc(sizeof(struct node));
	newnode->data=x;
	newnode->next=top;
	top=newnode;
}

void display(){
	
	temp=top;
	if(top==0){
		printf("Stack is empty");
	}
	else{
		printf("-Current STACK-");
	while(temp!=0){
		printf("\n%d\n",temp->data);
		temp=temp->next;
		}
	}
}

void peek(){
	if(top==0){
		printf("Stack is empty");
	}
	else{
		printf("\npeek:%d\n ",top->data);
	}
}

void pop(){
	temp=top;
	top=top->next;
	printf("\nPoped:%d\n",temp->data );
	free(temp);
}


void main(){
	push(3);
	push(4);
	push(7);
	display();
	peek();
	pop();
	peek();
	display();
}