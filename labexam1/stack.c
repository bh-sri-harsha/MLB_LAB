#include <stdio.h>
#include <stdlib.h>
#include <math.h>

struct calci *top=NULL;


void push(){
struct calci *n=malloc(sizeof(struct calci));
while(top==NULL){
    printf("stack is full")
}
printf("enter name roll score\n");
scanf("\n%29s %d %.2f\n",n->name,&n->roll,&n->score);


top=n->next;
top=n;

}
void pop(){
    struct calci *temp;
    while(top==NULL){
    printf("stack is underflow");
    }

    temp=top;

    printf("%s %d %.2f\n",top->name,top->roll,top->score);

    top=top->next;
    return;
}

void peek(){
    while(top==NULL){
        printf("stack is empty");
    }

    printf("%s %d %.2f\n",top->name,top->roll,top->score);

}
void display
