#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* next;
};

void nodetraversal(struct node* temp){
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
}

int main(){
    struct node* head;
    struct node* second;
    struct node* third;

    head=(struct node*)malloc(sizeof(struct node));
    second=(struct node*)malloc(sizeof(struct node));
    third=(struct node*)malloc(sizeof(struct node));

    head->data=12;
    head->next=second;

    second->data=55;
    second->next=third;

    third->data=93;
    third->next=NULL;

    nodetraversal(head);

    return 0;
}