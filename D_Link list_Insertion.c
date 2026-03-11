 #include <stdio.h>
#include <stdlib.h>

struct node{
  int data;
  struct node *next;
  struct node *prev;
};


void InsertFront(struct node **head, int data){

    struct node *NewNode = malloc(sizeof(struct node));

    NewNode->data = data;
    NewNode->next = *head;
    NewNode->prev = NULL;

    if(*head != NULL){
        (*head)->prev = NewNode;
    }

    *head = NewNode;

}

void InsertLast(struct node **head, int data){

    struct node *NewNode = malloc(sizeof(struct node));

    NewNode->data = data;
    NewNode->next = NULL;

    if(*head == NULL){
        NewNode->prev = NULL;
        *head = NewNode;
        return;
    }

    struct node *temp = *head;

    while(temp->next != NULL){
        temp = temp->next;
    }

    temp->next = NewNode;
    NewNode->prev = temp;

}

void pos(struct node **head, int data, int pos){

    struct node *NewNode = malloc(sizeof(struct node));

    NewNode->data = data;

    if(*head == NULL){
        NewNode->prev = NULL;
        *head = NewNode;
        return;
    }

    struct node *temp = *head;

    for(int i = 0; i < pos - 1; i++){
        temp = temp->next;
    }

    NewNode->next = temp->next;
    NewNode->prev = temp;

    if(temp->next != NULL){
        temp->next->prev = NewNode;
    }

    temp->next = NewNode;
}


void display(struct node *head){

    while(head != NULL){
        printf("%d <=> ", head->data);
        head = head->next;
    }

    printf("NULL\n");
}

int main(){

    struct node *head = (struct node*)malloc(sizeof(struct node));
    head = NULL;

    InsertFront(&head, 60);
    InsertFront(&head, 50);
    InsertFront(&head, 40);
    InsertFront(&head, 30);
    InsertFront(&head, 20);
    InsertFront(&head, 10);

    InsertLast(&head, 70);

    pos(&head, 25, 2);




    display(head);

    return 0;
}
