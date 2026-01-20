// priorityQueue
#ifndef PRIORITYQUEUE_H

#define PRIORITYQUEUE_H
#pragma once


#include <iostream>
#include <vector>

class priorityQueue
{
private:
    int nItems;
    int size;
    std::vector<int> queArray;

public:
    priorityQueue(int s);
    ~priorityQueue() = default;
public:
    void insert(int val);   // ← no reference needed
    int remove();
    bool isEmpty() const { return nItems == 0; }
    bool isFull() const { return nItems == size; }
    void display() const;
};

#endif
