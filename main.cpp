// main.cpp
#include <iostream>
#include <vector>
#include "solution.h"
#include "priorityQueue.h"

int main () {
    solution sol;
    std::vector<int> colors = {2, 0, 2, 1};

    std::cout << "Priority Queue of colors: ";

    priorityQueue pq(colors.size());

    for (const auto& color : colors) {
        pq.insert(color);
    }

    pq.display();
    std::cout << std::endl;

    std::cout << "Before sorting: ";
    for (const auto& color : colors) {
        std::cout << color << " ";
    }
    std::cout << std::endl;

    sol.sortColors(colors);

    return 0;
}
