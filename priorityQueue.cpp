// priorityQueue.cpp
#include <stdexcept>
#include "priorityQueue.h"

priorityQueue::priorityQueue(int s) : size(s), nItems(0), queArray(s)
{
}

void priorityQueue::insert(int val)
{
    if (isFull()) {
        throw std::runtime_error("Priority Queue is full");
    }
    int j;
    if (nItems == 0) {
        queArray[nItems++] = val;
    } else {
        for (j = nItems - 1; j >= 0; j--) {
            if (val > queArray[j]) {
                queArray[j + 1] = queArray[j];
            } else {
                break;
            }
        }
        queArray[j + 1] = val;
        nItems++;
    }
}

int priorityQueue::remove()
{
    if (isEmpty()) {
        throw std::runtime_error("Priority Queue is empty");
    }
    return queArray[--nItems];
}

void priorityQueue::display() const
{
    for (int i = 0; i < nItems; i++) {
        std::cout << queArray[i] << " ";
    }
    std::cout << std::endl;
}
