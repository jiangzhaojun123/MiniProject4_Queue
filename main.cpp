#include <iostream>
#include "Queue.h"

int main() {
    Queue q;
    int choice, value;

    while (true) {
        std::cout << "\n1.Enqueue 2.Dequeue 3.Peek 4.Size 5.Exit\n";
        std::cin >> choice;

        if (choice == 1) {
            std::cout << "Enter number: ";
            std::cin >> value;
            q.enqueue(value);
        }
        else if (choice == 2) {
            std::cout << "Removed: " << q.dequeue() << "\n";
        }
        else if (choice == 3) {
            std::cout << "Front: " << q.peek() << "\n";
        }
        else if (choice == 4) {
            std::cout << "Size: " << q.size() << "\n";
        }
        else if (choice == 5) {
            break;
        }
    }

    return 0;
}