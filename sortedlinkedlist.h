#ifndef SORTEDLINKEDLIST_H
#define SORTEDLINKEDLIST_H

#pragma once
#include "Link.h"

class linkedlist
{
private:
    Link* first = nullptr;
public:
    linkedlist(/* args */) : first(nullptr) {};
    ~linkedlist() = default;

    void insert(int& val);
    void display();
    Link* remove();
};

#endif
