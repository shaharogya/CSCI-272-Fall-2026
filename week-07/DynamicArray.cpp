#include "DynamicArray.h"
#include <iostream>
DynamicArray::DynamicArray(int n) {// Constructor implementation
    size = n;
    arr = new int[size];
}
DynamicArray::~DynamicArray() {// Destructor implementation
    delete[] arr; // Deallocate the memory pointed to by arr
}
void DynamicArray::display() const{// Function to display the array elements
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}