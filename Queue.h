#ifndef QUEUE_H
#define QUEUE_H

class Queue {
private:
    int data[5];
    int front;
    int rear;
    int count;

public:
    Queue();

    void enqueue(int value);
    int dequeue();
    int peek();

    bool isEmpty();
    bool isFull();
    int size();
};

#endif