#include <iostream>
#include "DoublyLinkedList.h"

DoublyLinkedList::DoublyLinkedList()
{
    first = nullptr;
    last = nullptr;
}
DoublyLinkedList::~DoublyLinkedList()
{
    delete first;
    delete last;
}

void DoublyLinkedList::displayForward () {
    LinkD* current = first;
    while (current != nullptr) {
        current->display();
        current = current->pNext;
    }
    std::cout << std::endl;
}

void DoublyLinkedList::displayBackward () {
    LinkD* current = last;
    while (current != nullptr) {
        current->display();
        current = current->pPrev;
    }
    std::cout << std::endl;
}

void DoublyLinkedList::insertFirst(int d) {
    LinkD* newLink = new LinkD(d);
    if (first == nullptr) { // check if list is empty
        last = newLink; // if empty, last also points to new link
    } else {
        first->pPrev = newLink; // link old first to new link
    }
    newLink->pNext = first; // link new link to old first
    first = newLink; // first points to new link
}

void DoublyLinkedList::insertLast(int d) {
    LinkD* newLink = new LinkD(d);
    if (first == nullptr)
    {
        first = newLink; // if list is empty, first points to new link
    }
    else
    {
        last->pNext = newLink; // link old last to new link
        newLink->pPrev = last; // link new link to old last
    }
    last = newLink; // last points to new link
}

void DoublyLinkedList::insertAfter(int key, int d) {
    LinkD* current = first;
    while (current != nullptr && current->dData != key) {
        current = current->pNext; // traverse the list to find the key
    }
    if (current != nullptr) { // if key is found
        LinkD* newLink = new LinkD(d);
        newLink->pNext = current->pNext; // link new link to next link
        newLink->pPrev = current; // link new link to current link
        if (current->pNext != nullptr) {
            current->pNext->pPrev = newLink; // link next link back to new link
        } else {
            last = newLink; // if inserting at the end, update last pointer
        }
        current->pNext = newLink; // link current link to new link
    }
}

LinkD* DoublyLinkedList::deleteLast() {
    if (last == nullptr) {
        return nullptr; // List is empty
    }
    LinkD* temp = last;
    if (last->pPrev == nullptr) { // if only one link in the list
        first = nullptr; // update first pointer
        last = nullptr; // update last pointer
    } else {
        last = last->pPrev; // move last pointer to the previous link
        last->pNext = nullptr; // unlink the new last link from the old last
    }
    return temp; // return the deleted link
} 

LinkD* DoublyLinkedList::deleteFirst() {
    if (first == nullptr) {
        return nullptr; // List is empty
    }
    LinkD* temp = first;
    if (first->pNext == nullptr) { // if only one link in the list
        first = nullptr; // update first pointer
        last = nullptr; // update last pointer
    } else {
        first = first->pNext; // move first pointer to the next link
        first->pPrev = nullptr; // unlink the new first link from the old first
    }
    //Todo: link the current first which was the former second Link to the current second which was the former third Link
    
    
    return temp; // return the deleted link
}
