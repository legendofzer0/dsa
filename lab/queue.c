#include<stdio.h>
#define Size 5
int Q[Size];
int front=-1,back=-1;

void enQueue(int);
void deQueue();
void display();
int main(){
	
	//imposible dequeue
	deQueue();
	//enQueue random 5 numbers
	enQueue(5);
	enQueue(6);
	enQueue(2);
	enQueue(7);
	enQueue(9);
	display();
	//posible deQueue
	deQueue();
	deQueue();
	display();
}

void enQueue(int var){
	if(back==(Size-1)){
		printf("Queue is full\n");
	}
	else{
		if(front==-1){
			front=0;
		}
		back++;
		Q[back]= var;
		printf("added :%d to Queue\n",var);
	}
}
void deQueue(){
	if(front==back|| front==-1){
		printf("Queue is empty\n");
	}
	else{
		front++;
		printf("removed data from queue\n");
	}
}
void display(){
	printf("Current items of queue: ");
	int i;
	for(i=front;i<Size;i++){
		printf(" %d ",Q[i]);
	}
	printf("\n");
}

