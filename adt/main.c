#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#define  MAX_SIZE 10


int array[MAX_SIZE];
int TOP=0;
int count=-1;

bool isEmpty() {
 return count < TOP;
}
bool isFull() {
 return count==MAX_SIZE-1;
}
void Insertion();
void Deletion();
void Display() ;
void Menu();

int main(void) {
    printf("Hello, World!\n");
    Menu();
    return 0;
}
void Menu() {
    while (true){
        printf("\n Enter the choice you want to Select ");
        printf("\n 1. Insertion ");
        printf("\n 2. Deletion");
        printf("\n 3. Display");
        printf("\n Your choice : ");
        int choice;
        scanf("\n %d",&choice);
        switch (choice) {
            case 1:Insertion();
                break;
            case 2:Deletion();
                break;
            case 3:Display();
                break;
            case 4:exit(0);
        }
    }
}

void Insertion() {
    if (isFull()) {
        printf("Array is Full");
        return;
    }
    printf("\n How do you want to insert in Stack or Queue");
    printf("\n 1). Stack");
    printf("\n 2. Queue");
    printf("\n Your choice : ");
    int choice;
    scanf("%d",&choice);
    switch (choice) {
        case 1:
            printf("\n Enter the element you want to Insert ");
            scanf("%d",&array[++count]);
            Display();
            break;
        case 2:
            printf("\n Enter the element you want to Insert ");
            scanf("%d",&array[++count]);
            Display();
            break;
        default:printf("Enter valid choice");
            break;
    }

}

void Deletion() {
    if (isEmpty()) {
        printf("Array is Empty");
        TOP = 0;
        count = -1;
        return;
    }
    printf("\n  Do you want to Delete From Stack or Queue");
    printf("\n 1). Stack");
    printf("\n 2. Queue");
    printf("\n Your choice : ");
    int choice;
    scanf("%d",&choice);
    switch (choice) {
        case 1:
            printf("\n Deleting from Array in Stack  ");
            printf("Element Deleted :%d",array[count--]);
            // Display();
            break;
        case 2:
            printf("\n Deleting from Array in Queue  ");
            printf("Element Deleted :%d",array[TOP++]);
            // Display();
            break;
        default:printf("Enter valid choice");
            break;
    }
}

void Display() {
    if (isEmpty()) {
        printf("Array is Empty");
        return;
    }
  for (int i = TOP; i <= count; i++) {
        printf("\n %d = %d ",i,array[i]);
    }

}