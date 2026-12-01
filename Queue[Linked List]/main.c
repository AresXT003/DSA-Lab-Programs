#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

struct Queue {
    int data;
    struct Queue *next;
};

void insert(struct Queue **front,int value) {
    struct Queue *newNode=(struct Queue *)malloc(sizeof(struct Queue));
    newNode->data=value;
    newNode->next=NULL;

    if(*front==NULL) {
        *front=newNode;
        return;
    }
    struct Queue *temp=*front;
    while (temp->next!=NULL) {
        temp=temp->next;
    }
    temp->next=newNode;
}


void Insertion(struct Queue **front) {
    int num,value;
    printf("Enter the number of elements you want to Enqueue : ");
    scanf("%d",&num);
    while(num!=0) {
        printf("Enter element to be Enqueued : ");
        scanf("%d",&value);
        insert(front,value);
        num--;
    }
}

void Display(struct Queue *front) {
    struct Queue *temp=front;
    while (temp!=NULL) {
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");

}

void Deletion(struct Queue **front) {
    if ((*front)==NULL) {
        printf("Queue is empty");
        return;
    }
    if ((*front)->next == NULL) {
        printf("Element Dequeue: %d",(*front)->data);
        free(*front);
        *front=NULL;
        return;
    }
    struct Queue *temp=*front;
    (*front)=(*front)->next;
    printf("Element Dequeued: %d",temp->data);
    free(temp);
}

void Peek(struct Queue *front) {
    if(front==NULL) {
       printf("Queue is empty");
        return;
    }
    printf("Queue Peeked: %d",front->data);
}

void Menu() {
    struct Queue *front= NULL;
    while (true){
        printf("\n Enter the choice you want to Select ");
        printf("\n 1. Enqueue ");
        printf("\n 2. Dequeue");
        printf("\n 3. Display");
        printf("\n 4. Peek");
        printf("\n 5. Exit");
        printf("\n Your choice : ");
        int choice;
        scanf("\n %d",&choice);
        switch (choice) {
            case 1:Insertion(&front);
                break;
            case 2:Deletion(&front);
                break;
            case 3:Display(front);
                break;
            case 4:Peek(front);
                break;
            case 5:exit(0);
        }
    }
}

int main(void) {
   Menu();
    return 0;
}

