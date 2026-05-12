#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node* next;
};
struct queue{
	int f;
	int r;
	int size;
	int *arr;
};
struct node*create(struct node*head){
	 struct node *temp;
 int n;
 printf("\nenter the no  of  nodes u want to create : ");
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
 return head;
}
void display(struct node*head){
	struct node*temp=head;
	while(temp!=NULL){
		printf("%d->",temp->data);
		temp=temp->next;
	}
	printf("NULL");
}
void push(struct queue*q,int val){
	q->arr[++q->r]=val;
}
void intersec(struct node* head1,struct node*head2,struct queue*q){
	struct node*temp1=head1;
	struct node*temp2=head2;
	while(temp1!=NULL){
			struct node*temp2=head2;
		while(temp2!=NULL){
			if(temp1->data==temp2->data){
				push(q,temp2->data);
			}
			temp2=temp2->next;
		}
		temp1=temp1->next;
	}
}
struct node* quetolink(struct queue* q) {
    struct node* head = NULL;
    struct node* tail = NULL;

    while (q->f != q->r) {           // while elements remain
        q->f++;
        struct node* newnode = (struct node*)malloc(sizeof(struct node));
        newnode->data = q->arr[q->f];
        newnode->next = NULL;

        if (head == NULL) {
            head = tail = newnode;    // first node
        } else {
            tail->next = newnode;     // append to end
            tail = newnode;
        }
    }
    return head;
}
int main(){
	struct queue*q=(struct queue*)malloc(sizeof(struct queue));
	q->f=q->r=-1;
	q->size=10;
	q->arr=(int*)malloc(sizeof(int)*q->size);
 struct node*head1=NULL;
head1=create(head1);
 display(head1);
 struct node*head2=NULL;
head2=create(head2);
 display(head2);
  intersec(head1,head2,q);
  struct node*head3=NULL;
  head3=quetolink(q);
  display(head3);
 return 0;
}
