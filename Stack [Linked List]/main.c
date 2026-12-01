#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

struct stack {
    int data;
    struct stack *next;
};

void insert(struct stack **head,int value) {
    struct stack *newNode=(struct stack *)malloc(sizeof(struct stack));
    newNode->data=value;
    newNode->next=NULL;

    if(*head==NULL) {
        *head=newNode;
        return;
    }
    struct stack *temp=*head;
    while (temp->next!=NULL) {
        temp=temp->next;
    }
    temp->next=newNode;
}


void Insertion(struct stack **head) {
    int num,value;
    printf("Enter the number of elements you want to insert : ");
    scanf("%d",&num);
    while(num!=0) {
        printf("Enter element to be inserted : ");
        scanf("%d",&value);
        insert(head,value);
        num--;
    }
}

void Display(struct stack *head) {
    struct stack *temp=head;
    while (temp!=NULL) {
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");

}

void Deletion(struct stack **head) {
    if ((*head)==NULL) {
        printf("Stack is empty");
        return;
    }
    if ((*head)->next == NULL) {
        printf("Element Popped: %d",(*head)->data);
        free(*head);
        *head=NULL;
        return;
    }
    struct stack *temp=*head;
    while (temp->next->next!=NULL) {
        temp=temp->next;
    }
    printf("Element Popped: %d",temp->next->data);
    free(temp->next);
    temp->next=NULL;
}

void Peek(struct stack *head) {
    struct stack *temp=head;
    if (temp==NULL) {
        printf("Stack is empty");
        return;
    }
    while (temp->next!=NULL) {
        temp=temp->next;
    }
    printf("Stack Peeked: %d",temp->data);
}

void Menu() {
    struct stack *head= NULL;
    while (true){
        printf("\n Enter the choice you want to Select ");
        printf("\n 1. Insertion ");
        printf("\n 2. Deletion");
        printf("\n 3. Display");
        printf("\n 4. Peek");
        printf("\n 5. Exit");
        printf("\n Your choice : ");
        int choice;
        scanf("\n %d",&choice);
        switch (choice) {
            case 1:Insertion(&head);
                break;
            case 2:Deletion(&head);
                break;
            case 3:Display(head);
                break;
            case 4:Peek(head);
                break;
            case 5:exit(0);
        }
    }
}

int main(void) {
   Menu();
    return 0;
}

