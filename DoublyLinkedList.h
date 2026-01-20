#include "LinkD.h"

class DoublyLinkedList
{
private:
    LinkD* first;
    LinkD* last;
public:
    DoublyLinkedList();
    ~DoublyLinkedList();

    void displayForward();
    void displayBackward();

    void insertFirst(int d);
    void insertLast(int d);
    void insertAfter(int key, int d);

    LinkD* deleteFirst();
    LinkD* deleteLast();
};
