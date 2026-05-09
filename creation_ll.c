#include<stdio.h>
#include<stdio.h>

struct stack{
		int top;
	int size;
	int *arr;

};
int empty(struct stack *s){
	if(s->top==-1){
		return 1;
	}
	return 0;
}
int full(struct stack *s){
	if(s->top==s->size-1){
		return 1;
	}
	return 0;
}
void push(struct stack *s,int val){
	if(full(s)){
		printf("stack overflow");
	}
	else{
		s->arr[++s->top]=val;
	}
}
void pop(struct stack *s){
	if(empty(s)){
		printf("stack underflow");
	}
	else{
		s->top--;
	}
}
int main(){
	struct stack *s=(struct stack*)malloc(sizeof(struct stack));
	s->size=5;
	s->top=-1;
	s->arr=(int*)malloc(sizeof(int)*s->size);

	
}
