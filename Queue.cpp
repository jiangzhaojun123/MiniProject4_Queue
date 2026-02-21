#include "Queue.h"
#include <iostream>

Queue::Queue() {
    front = 0;
    rear = -1;
    count = 0;
}

void Queue::enqueue(int value) {
    if (isFull()) {
        std::cout << "Queue is full\n";
        return;
    }
    rear = (rear + 1) % 5;
    data[rear] = value;
    count++;
}

int Queue::dequeue() {
    if (isEmpty()) {
        std::cout << "Queue is empty\n";
        return -1;
    }
    int value = data[front];
    front = (front + 1) % 5;
    count--;
    return value;
}

int Queue::peek() {
    if (isEmpty()) {
        std::cout << "Queue is empty\n";
        return -1;
    }
    return data[front];
}

bool Queue::isEmpty() {
    return count == 0;
}

bool Queue::isFull() {
    return count == 5;
}

int Queue::size() {
    return count;
}