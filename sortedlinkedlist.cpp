#include <iostream>
#include "sortedlinkedlist.h"

void linkedlist::insert(int& val)
{
    Link* newLink = new Link(val);
    Link* current = first;
    Link* previous = nullptr;

    if (first == nullptr || first->data >= val) { // checks to see if the linked list is empty or if the new value is less than the first value
        newLink->next = first;
        first = newLink;
    } else {
        Link* current = first; // start at the beginning of the list
        while (current->next != nullptr && current->next->data < val) {
            current = current->next; // move to the next link
        }
        newLink->next = current->next; // insert the new link when position is found
        current->next = newLink; // link previous link to the new link
    }
}
void linkedlist::display()
{
    Link* current = first;
    while (current != nullptr) {
        current->display();
        current = current->next;
    }
    std::cout << std::endl;
}   

Link* linkedlist::remove()
{
    if (first == nullptr) {
        throw std::runtime_error("List is empty");
    }
    Link* temp = first;
    first = first->next;
    return temp;
}
