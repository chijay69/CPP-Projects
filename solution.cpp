// solution.cpp

#include "solution.h"
#include "sortedlinkedlist.h"

solution::solution() = default;
solution::~solution() = default;

void solution::sortColors(std::vector<int>& nums)
{
    std::cout << "Sorting colors..." << std::endl;
    // Implementation goes here
    // Example implementation:
    // create a sorted linked list
    linkedlist sortedList;
    // create a count array to store the count of 0s, 1s and 2s
    std::vector<int> count;
    for (size_t i = 0; i < nums.size(); i++)
    {
        sortedList.insert(nums[i]);
    }

    sortedList.display();

    for (size_t i = 0; i < nums.size(); i++)
    {
        Link* removedLink = sortedList.remove();
        nums[i] = removedLink->data;
        delete removedLink; // Free the memory allocated for the link
    }   

    std::cout << "Sorted colors: ";
    for (const auto& num : nums)
    {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
}
