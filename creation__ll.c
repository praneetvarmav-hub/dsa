#include<stdio.h>
#include<stdlib.h>
struct queue{
	int *arr;
	int f;
	int r;
	int size;
};
int full(struct queue*q){
	if(q->r==q->size-1){
		return 1;
	}
	return 0;
}
int empty(struct queue*q){
	if(q->r==-1){
		return 1;
	}
	return 0;
}
void enqueue(struct queue*q,int val){
	if(full(q)){
		printf("\nqueue is full");
	}
	else{
		q->arr[++q->r]=val;
	}
}
void dequeue(struct queue*q){
		if(empty(q)){
		printf("\nqueue is empty");
	}
	else{
	   q->f++;
	}
}
void display(struct queue*q){
	if(empty(q)){
		printf("\nqueue is empty");
	}
	else{
		int i=q->f+1;
		printf("\n the elements in the queue are: ");  
		while(i!=q->r+1){
			printf("%d ",q->arr[i]);
			i++;
		}
		
	}
}
int main(){
	struct queue*q=(struct queue*)malloc(sizeof(struct queue));
	q->f=q->r=-1;
	q->size=20;
	q->arr=(int*)malloc(sizeof(int)*q->size);
	enqueue(q,10);
	enqueue(q,10);
	enqueue(q,20);
	enqueue(q,30);
	enqueue(q,40);
	enqueue(q,50);
	enqueue(q,0);
	dequeue(q);
					
	display(q);
	
}
