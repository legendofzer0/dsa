#include<stdio.h>
#include<stdlib.h>
struct node{
	int value;
	struct node *right;
	struct node *left;
};

int preorder(struct node *root){
	if(root==0){
		return 0;
	}
	printf("%d ", root->value);
	preorder(root->left);
	preorder(root->right);
}

int inorder(struct node *root){
	if(root==0){
		return 0;
	}
	printf("%d ", root->left);
	preorder(root->value);
	preorder(root->right);
}

int postorder(struct node *root){
	if(root==0){
		return 0;
	}
	printf("%d ", root->left);
	preorder(root->right);
	preorder(root->value);
}


struct node *create(){
	int x;
	struct node *newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	printf("\n\tEnter data(-1 for no data)=");
	scanf("%d",&x);
	if (x==-1){
		return 0;
	}
	newnode->value=x;
	printf("\nenter left child of %d",x);
	newnode->left=create();
	printf("\nenter  right of %d",x);
	newnode->right=create();
	return newnode;	
}
int main(){
	struct node *root=0;
	root=create();
	printf("Pre-order is ");
	preorder(root);
	printf("in-order is ");
	inorder(root);
	printf("Post-order is ");
	postorder(root);
}
