#include <iostream>
#include <string>
#include "DynamicArray.h"

int main() {
    std::cout << "Test1\n";
    DynamicArray<int> a(3);
    a.set(0, 10);
    a.set(1, 20);
    a.set(2, 30);
    
    DynamicArray<int> b(3);
    b.set(0, 1);
    b.set(1, 2);
    b.set(2, 3);

    std::cout << "Array a: " << a << "\n";
    std::cout << "Array b: " << b << "\n";
    
    try {
        double dist = a.distance(b);
        std::cout << "Distance: " << dist << "\n";
    } catch (const std::exception& e) {
        std::cout << "Error: " << e.what() << "\n";
    }

    std::cout << "Test2\n";
    DynamicArray<std::string> strArr(2);
    strArr.set(0, "abc");
    strArr.set(1, "qwe");
    
    std::cout << "Array strArr: " << strArr << "\n";

    try {
        double dist = strArr.distance(strArr);
        std::cout << "Distance: " << dist << "\n";
    } catch (const std::bad_typeid& e) {
        std::cout << "Error\n";
    }
}
int main() {
    checkEx1_Ex2_Ex3();
    Check_Ex4();
}
