#include <stdio.h>
#define SIZE 5

int items[SIZE];
int front = -1, rear = -1;

int isFull() {
    if ((front == rear + 1) || (front == 0 && rear == SIZE - 1)) return 1;
    return 0;
}

int isEmpty() {
    if (front == -1) return 1;
    return 0;
}

void enQueue(int element) {
    if (isFull()) {
        printf("\nQueue is full\n");
    } else {
        if (front == -1) front = 0;
        rear = (rear + 1) % SIZE;
        items[rear] = element;
        printf("\nOrder %d added", element);
    }
}

int deQueue() {
    int element;
    if (isEmpty()) {
        printf("\nQueue is empty\n");
        return (-1);
    } else {
        element = items[front];
        if (front == rear) {
            front = -1;
            rear = -1;
        } else {
            front = (front + 1) % SIZE;
        }
        printf("\nOrder %d processed", element);
        return (element);
    }
}

void display() {
    int i;
    if (isEmpty()) printf(" \n Empty Queue\n");
    else {
        printf("\n Orders in Queue: ");
        for (i = front; i != rear; i = (i + 1) % SIZE) {
            printf("%d ", items[i]);
        }
        printf("%d ", items[i]);
    }
}

int main() {
    enQueue(101);
    enQueue(102);
    enQueue(103);
    display();
    deQueue();
    display();
    return 0;
}
