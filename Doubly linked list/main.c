#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
    struct Node *prev;
};

void InsertBegin(struct Node **head) {
    int value;
    struct Node *newNode = (struct Node *) malloc(sizeof(struct Node));
    printf("Enter element to be inserted : ");
    scanf("%d", &value);
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = *head;
    if (*head != NULL) {
        (*head)->prev = newNode;
    }
    *head = newNode;
}

void InsertEnd(struct Node **head) {
    int value;
    struct Node *newNode = (struct Node *) malloc(sizeof(struct Node));
    printf("\nEnter element to be inserted : ");
    scanf("%d", &value);
    newNode->data = value;
    newNode->next = NULL;
    if (*head == NULL) {
        *head = newNode;
        (*head)->prev = NULL;
        return;
    }
    struct Node *temp = *head;

    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
}

void InsertPosition(struct Node **head) {
    if ((*head) == NULL) {
        printf("List is empty");
        return;
    }
    struct Node *temp = *head;
    int count = 1;
    while (temp->next != NULL) {
        temp = temp->next;
        count++;
    }
    printf("\nTotal Elements: %d", count);
    int position;
    printf("\nEnter position where you want to insert : ");
    scanf("%d", &position);
    if ((position > 1) && (position <= count)) {
        int value;
        struct Node *newNode = (struct Node *) malloc(sizeof(struct Node));
        printf("Enter element to be inserted : ");
        scanf("%d", &value);
        newNode->data = value;
        temp = *head;
        for (int i = 2; i < position; i++) {
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next->prev = newNode;
        temp->next = newNode;
        newNode->prev = temp;
    } else {
        printf("Position Should be Greater than 1 and less than total Count");
    }
}

void Display(struct Node *head) {
    struct Node *temp = head;
    struct Node *tail = NULL;
    while (temp != NULL) {
        printf("%d->", temp->data);
        tail = temp;
        temp = temp->next;
    }
    printf("NULL\n");
    temp = tail;
    while (temp != NULL) {
        printf("%d->", temp->data);
        temp = temp->prev;
    }
    printf("NULL\n");
}

void DeletionBegin(struct Node **head) {
    if ((*head) == NULL) {
        printf("List is empty");
        return;
    }
    if ((*head)->next == NULL) {
        printf("Element Removed: %d", (*head)->data);
        free(*head);
        *head = NULL;
        return;
    }
    struct Node *temp = *head;
    (*head) = (*head)->next;
    (*head)->prev = NULL;
    printf("Element Removed: %d", temp->data);
    free(temp);
}


void DeletionEnd(struct Node **head) {
    if ((*head) == NULL) {
        printf("List is empty");
        return;
    }
    if ((*head)->next == NULL) {
        printf("Element Removed: %d", (*head)->data);
        free(*head);
        *head = NULL;
        return;
    }
    struct Node *temp = *head;
    while (temp->next->next != NULL) {
        temp = temp->next;
    }
    printf("Element Removed: %d", temp->next->data);
    free(temp->next);
    temp->next = NULL;
}

void DeletionPosition(struct Node **head) {
    if ((*head) == NULL) {
        printf("List is empty");
        return;
    }
    struct Node *temp = *head;
    int count = 1;
    while (temp->next != NULL) {
        temp = temp->next;
        count++;
    }
    printf("\nTotal Elements: %d", count);
    int position;
    printf("\nEnter position where you want to Delete : ");
    scanf("%d", &position);
    if ((position > 1) && (position <= count)) {
        temp = *head;
        for (int i = 2; i < position; i++) {
            temp = temp->next;
        }
        struct Node *DeleteNode = temp->next;
        temp->next = DeleteNode->next;
        if (DeleteNode->next != NULL) {
            DeleteNode->next->prev = temp;
        }
        printf("Deleted Element: %d", DeleteNode->data);
        free(DeleteNode);
    } else {
        printf("Position Should be Greater than 1 and less than total Count");
    }
}


void Menu() {
    struct Node *head = NULL;
    while (true) {
        printf("\n Enter the choice you want to Select ");
        printf("\n 1. Insertion at Beginning");
        printf("\n 2. Insertion at End");
        printf("\n 3. Insertion at Position");
        printf("\n 4. Deletion at Beginning");
        printf("\n 5. Deletion at End");
        printf("\n 6. Deletion at Position");
        printf("\n 7. Display");
        printf("\n 8. Exit");
        printf("\n Your choice : ");
        int choice;
        scanf("\n %d", &choice);
        switch (choice) {
            case 1: InsertBegin(&head);
                break;
            case 2: InsertEnd(&head);
                break;
            case 3: InsertPosition(&head);
                break;
            case 4: DeletionBegin(&head);
                break;
            case 5: DeletionEnd(&head);
                break;
            case 6: DeletionPosition(&head);
                break;
            case 7: Display(head);
                break;
            case 8: exit(0);
                break;
            default: printf("Invalid choice");
                break;
        }
    }
}

int main(void) {
    Menu();
    return 0;
}
