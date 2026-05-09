#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node* next;
};
void display(struct node*head){
	struct node*temp=head;
	while(temp!=NULL){
		printf("%d->",temp->data);
		temp=temp->next;
	}
	printf("NULL");
}
struct node* reverse(struct node*head){
	struct node*curr=head;
	struct node*prev=NULL;
	struct node*next=NULL;
	while(curr!=NULL){
		next=curr->next;
		curr->next=prev;
		prev=curr;
		curr=next;
		
	}
	return prev;
}
int main(){
 struct node*head=NULL;
 struct node *temp;
 int n;
 printf("enter the no  of  nodes u want to create : ");
 scanf("%d",&n);
 int i;
 for (i =1;i<=n;i++){
 	struct node*newnode=(struct node*)malloc(sizeof(struct node));
 	printf("enter the data of node %d: ",i);
 	scanf("%d",&newnode->data);
 	newnode->next=NULL;
 	if(head==NULL){
 		head=temp=newnode;
	 }
	 else{
	 	temp->next=newnode;
	 	temp=newnode;
	 }
	 
 }
 head=reverse(head);
 display(head);
 return 0;
}
