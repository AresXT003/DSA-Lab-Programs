#include <stdio.h>
#include <stdbool.h>
# define  SIZE 10
int front=0;
int rear=-1;

int array[SIZE];
static bool flag=true;

bool isFull() {
    return rear==SIZE-1;
}

bool isEmpty() {
    return rear<front;
}

void Menu();
void Push();
void Pop();
void Peek();
void Display();

int main() {
    Menu();
    return 0;

}


void Menu() {


    while (flag) {
        printf("\n Enter the Choice you want to do in Queue");
        printf("\n 1) Push");
        printf("\n 2) Pop");
        printf("\n 3) Peek");
        printf("\n 4) Display");
        printf("\n 5) Exit");
        printf("\n Enter the choice :");


        int input;
        scanf("\n %d",&input);
        switch (input) {
            case 1:
                printf("\n Push");
                Push();
                break;
            case 2:
                printf("\n Pop");
                Pop();
                break;
            case 3:
                printf("\n Peek");
                Peek();
                break;
            case 4:
                printf("\n Display");
                Display();
                break;
            case 5:
                printf("Exit");
                flag=false;
                break;
            default:printf("\n Choose the valid option ");
                break;
        }
    }
}


void Push() {
    if (isFull()) {
        printf("\n Queue is full");
        return;
    }
    printf("\n Enter the number you want to insert :");
    scanf("%d",&array[++rear]);

}

void Pop() {
    if (isEmpty()) {
        printf("\n Queue is empty");
        return;
    }
    printf("\n Popped element is %d",array[front]);
    for (int i=front;i<=rear;i++) {
        array[i]=array[i+1];
    }
    rear--;
    if (isEmpty()) {      // reset so the space can be reused
        front = 0;
        rear = -1;
    }
}

void Peek() {
    if (isEmpty()) {
        printf("\n Queue is empty");
        return;
    }
    printf("Element on front =%d\n",array[front]);
}
void Display() {
    if (isEmpty()) {
        printf("\n Queue is empty");
        return;
    }
    for (int i=front;i<=rear;i++) {
        printf("\n %d ",array[i]);
    }
}