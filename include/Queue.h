#ifndef QUEUE_H
#define QUEUE_H

#include <stdexcept>

/**
 *  Array-based circular queue implementation.
 */
class Queue {
public:
    /**
     * capacity Maximum number of elements.
     */
    Queue(int capacity);

    /**
     *  Destructor to release allocated memory.
     */
    ~Queue();

    /**
     *  Adds an element to the rear of the queue.
      */
    void enqueue(int item);

    /**
     *  Removes and returns the front element.
     * returns The removed value.
     */
    int dequeue();

    /**
     *  Returns the front element without removing it.
     * returns Front value.
     */
    int peek() const;

    /**
     *  Checks whether the queue is empty.
     */
    bool isEmpty() const;

    /**
     *  Checks whether the queue is full.
     */
    bool isFull() const;

    /**
     *  Returns number of elements in queue.
     */
    int size() const;

    /**
     *  Clears all elements from the queue.
     */
    void clear();

private:
    int* data;
    int frontIndex;
    int rearIndex;
    int count;
    int capacity;
};

#endif
