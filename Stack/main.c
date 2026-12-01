#include <stdio.h>
#include <stdbool.h>
# define  SIZE 10
int TOP=-1;

int array[SIZE];
static bool flag=true;

bool isFull() {
    return TOP==SIZE;
}

bool isEmpty() {
    return TOP==-1;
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
        printf("\n Enter the Choice you want to do in Stack");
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
            default:printf("\n Choose teh valid option ");
                break;
        }
    }
}

void Push() {
    if (isFull()) {
        printf("\n Stack is full");
        return;
    }
    printf("\n Enter the number you want to insert :");
    scanf("%d",&array[++TOP]);

}

void Pop() {
    if (isEmpty()) {
        printf("\n Stack is empty");
        return;
    }
    printf("\n Popped element is %d",array[TOP--]);
}

void Peek() {
    if (isEmpty()) {
        printf("\n Stack is empty");
        return;;
    }
    printf("Element on top =%d\n",array[TOP]);
}
void Display() {
    if (isEmpty()) {
        printf("\n Stack is empty");
        return;
    }
    for (int i=TOP;i>=0;i--) {
        printf("\n %d ",array[i]);
    }
}