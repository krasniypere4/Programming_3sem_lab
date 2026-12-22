#include <iostream>
#include <utility>
#include "DynamicArray.h"

void processArray(DynamicArray<int> arr) {
    std::cout << "Inside function, array size: " << arr.getSize() << "\n";
}

int main() {
    std::cout << "=== Part 5: Rule of Five Demo ===\n\n";

    DynamicArray<int> arr(3);
    arr.set(0, 10);
    arr.set(1, 20);
    arr.set(2, 30);

    std::cout << "Original arr: " << arr << "\n";
    std::cout << "Original arr size: " << arr.getSize() << "\n\n";

    std::cout << "--- 1. Copying (expensive) ---\n";
    DynamicArray<int> copyArr = arr;
    std::cout << "After copy, original arr size: " << arr.getSize() << "\n"; 
    
    std::cout << "\n--- 2. Moving (cheap) ---\n";
    DynamicArray<int> movedArr = std::move(arr);
    
    std::cout << "Moved array (movedArr): " << movedArr << "\n";
    std::cout << "Moved array size: " << movedArr.getSize() << "\n";
    std::cout << "Original arr after move, size: " << arr.getSize() << "\n";
    std::cout << "Original arr after move, data: " << arr << "\n";

    std::cout << "\n--- 3. Passing to function via move ---\n";
    processArray(std::move(movedArr)); 
}
