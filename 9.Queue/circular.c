#include<stdio.h>
#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;

void enqueue(int value){
    if(front == (rear + 1) % MAX){
        printf("Queue Overflow\n");
    }
    else if(front == -1){   // first element
        front = rear = 0;
        queue[rear] = value;
        printf("%d inserted\n", value);
    }
    else{
        rear = (rear + 1) % MAX;
        queue[rear] = value;
        printf("%d inserted\n", value);
    }
}

void dequeue(){
    if(front == -1){
        printf("Queue Underflow\n");
    }
    else if(front == rear){   // single element
        printf("%d deleted\n", queue[front]);
        front = rear = -1;
    }
    else{
        printf("%d deleted\n", queue[front]);
        front = (front + 1) % MAX;
    }
}


void display(){
    if(front == -1){
        printf("Queue is empty\n");
    }
    else{
        printf("Queue elements: ");
        int i = front;
        while(i != rear){
            printf("%d ", queue[i]);
            i = (i + 1) % MAX;
        }
        printf("%d\n", queue[rear]);
    }
}

int main(){
    int choice, value;

    while(1){
        printf("\n1.Enqueue\n2.Dequeue\n3.Display\n4.Exit\n");
        printf("Enter choice: ");
        scanf("%d",&choice);

        switch(choice){
            case 1:
                printf("Enter value: ");
                scanf("%d",&value);
                enqueue(value);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}