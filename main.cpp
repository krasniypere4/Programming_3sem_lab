#include <iostream>
#include <string>
#include "DynamicArray.h"

int main() {
    std::cout << "Test 1:operator[]\n";
    DynamicArray<int> arr1(3);
    arr1[0] = 10; 
    arr1[1] = 20;
    arr1[2] = 30;
    std::cout << "arr1: " << arr1 << "\n";
    std::cout << "arr1[1] = " << arr1[1] << "\n";

    try {
        arr1[0] = 200;
    } catch (const std::invalid_argument& e) {
        std::cout << "Error: " << e.what() << "\n";
    }
    try {
        arr1[10] = 5;
    } catch (const std::out_of_range& e) {
        std::cout << "Error: " << e.what() << "\n";
    }

    std::cout << "\nTest 2: ==/!=\n";
    DynamicArray<int> arr2(3);
    arr2[0] = 10; arr2[1] = 20; arr2[2] = 30;

    DynamicArray<int> arr3(3);
    arr3[0] = 10; arr3[1] = 99; arr3[2] = 30;

    std::cout << "arr1 == arr2: " << (arr1 == arr2 ? "true" : "false") << "\n";
    std::cout << "arr1 == arr3: " << (arr1 == arr3 ? "true" : "false") << "\n";
    std::cout << "arr1 != arr3: " << (arr1 != arr3 ? "true" : "false") << "\n";

    std::cout << "\nTest 3: +=/-=\n";
    DynamicArray<int> a(3);
    a[0] = 10; a[1] = 20; a[2] = 30;
    DynamicArray<int> b(2);
    b[0] = 5; b[1] = 10;

    std::cout << "a: " << a << "\n";
    std::cout << "b: " << b << "\n";

    a += b;
    std::cout << "a += b: " << a << "\n";

    a -= 5;
    std::cout << "a -= 5: " << a << "\n";

    std::cout << "\nTest 4: Iterators\n";
    for (const auto& x : a) {
        std::cout << x << " ";
    }
    std::cout << "\n";

    for (auto& x : a) {
        x = x * 2;
    }
    std::cout << "a after modification: " << a << "\n";
}
int main() {
    checkEx1_Ex2_Ex3();
    Check_Ex4();
}
