#ifndef LINK_H
#define LINK_H

#pragma once
#include <iostream>

struct Link {
    int data;
    struct Link* next;
    inline Link(int val) : data(val), next(nullptr) {}
    inline ~Link() = default;
    inline void display() {
        std::cout << data << " ";
    }
};

#endif
