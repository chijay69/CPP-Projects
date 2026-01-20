#include <iostream>
#include "LinkD.h"

using namespace std;

LinkD::LinkD(int d) : dData(d), pNext(nullptr), pPrev(nullptr)
{
    cout << "LinkD constructed with data: " << dData << endl;
}

void LinkD::display() {
    cout << this->dData << " ";
}
