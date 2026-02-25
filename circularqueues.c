#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;


void enqueue(int value) {
    if ((front == 0 && rear == MAX - 1) || (front == rear + 1)) {
        printf("Queue Overflow\n");
        return;
    }

    if (front == -1) {  
        front = rear = 0;
    } else {
        rear = (rear + 1) % MAX;
    }

    queue[rear] = value;
    printf("%d inserted into queue\n", value);
}


void dequeue() {
    if (front == -1) {
        printf("Queue Underflow\n");
        return;
    }

    printf("%d removed from queue\n", queue[front]);

    if (front == rear) {
        front = rear = -1;   
    } else {
        front = (front + 1) % MAX;
    }
}


void search(int value) {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }

    int i = front;
    while (1) {
        if (queue[i] == value) {
            printf("%d found at index %d\n", value, i);
            return;
        }

        if (i == rear)
            break;

        i = (i + 1) % MAX;
    }

    printf("%d not found in queue\n", value);
}


void display() {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }

    printf("Queue elements: ");
    int i = front;
    while (1) {
        printf("%d ", queue[i]);
        if (i == rear)
            break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}


int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);

    display();

    dequeue();
    dequeue();

    display();

    enqueue(60);
    enqueue(70);

    display();

    search(30);
    search(100);

    return 0;
}