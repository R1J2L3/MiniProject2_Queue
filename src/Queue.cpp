#include "../include/Queue.h"

Queue::Queue(int cap)
    : capacity(cap), frontIndex(0), rearIndex(-1), count(0)
{
    data = new int[capacity];
}

Queue::~Queue() {
    delete[] data;
}

void Queue::enqueue(int item) {
    if (isFull()) {
        throw std::overflow_error("Queue is full");
    }

    rearIndex = (rearIndex + 1) % capacity;
    data[rearIndex] = item;
    count++;
}

int Queue::dequeue() {
    if (isEmpty()) {
        throw std::underflow_error("Queue is empty");
    }

    int item = data[frontIndex];
    frontIndex = (frontIndex + 1) % capacity;
    count--;
    return item;
}

int Queue::peek() const {
    if (isEmpty()) {
        throw std::underflow_error("Queue is empty");
    }

    return data[frontIndex];
}

bool Queue::isEmpty() const {
    return count == 0;
}

bool Queue::isFull() const {
    return count == capacity;
}

int Queue::size() const {
    return count;
}

void Queue::clear() {
    frontIndex = 0;
    rearIndex = -1;
    count = 0;
}
