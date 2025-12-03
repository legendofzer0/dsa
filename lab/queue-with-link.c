#include<stdio.h>
#include<stdlib.h>

struct node{
	int data;
	int next;
};
struct node *front=0,*rear=0,*newnode,*temp;

void enqueue(int x){
	newnode= (struct node*) malloc(sizeof(struct node));
	newnode->data=x;
	newnode->next=0;
	if(front==0 && rear==0){
		front=rear=newnode;
	}
	else{
		rear->next=newnode;
		rear=newnode;
	}
}

void display(){
	if(front==0&&rear==0){
		printf("Queue is empty");
	}
	else{
		temp=front;
		printf("The Data in queue\n");
		while(temp!=0){
			printf("%d\n",temp->data);
			temp=temp->next;
		}
	}
}

void peek(){ 
	if(front==0 && rear==0){
		printf("Queue is empty");
	}
	else{
		printf("The first data in the queue=%d\n",front->data);
	}
}

void dequeue(){
	temp=front;
	front=front->next;
	printf("\ndequeue:%d\n",temp->data );
	free(temp);
}

int main(){
	enqueue(3);
	enqueue(5);
	enqueue(7);
	display();
	peek();
	dequeue();
	display();
	peek();
	getch();
}
