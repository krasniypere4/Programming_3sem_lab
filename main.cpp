#include <iostream>
#include "IntArray.h"


void checkEx1_Ex2_Ex3(){
//Задание 1
    std::cout << "Ex1" << "\n";
    IntArray a(3);
    a.set(0, 23);
    a.set(1, 32);
    a.set(2,45);
    a.print();
//Задание 2
    std::cout << "\n" << "Ex2" << "\n";
    IntArray b = a;
    b.set(1, 50);
    std::cout << "massive a" << "\n";
    a.print();
    std::cout << "\n" << "massive b" << "\n";
    b.print();
//Задание 3
    std::cout << "\n" << "Ex3" << "\n";
    a.push_back(99);
    std::cout << "after push_back" << "\n";
    a.print();
}

void Check_Ex4() {
//Задание 4
    std::cout << "\n" << "Ex4" << "\n";
    IntArray a(3);
    a.set(0, 19);
    a.set(1, 28);
    a.set(2, 37);

    IntArray b(3);
    b.set(0, 41);
    b.set(1, 52);
    b.set(2, 63);

    a.add(b);
    a.print();
}

int main() {
    IntArray arr(5);

    try {
        std::cout << "Try index 10 (size 5)\n";
        arr.set(10, 42);
    } 
    catch (const std::out_of_range& e) {
        std::cout << "std::out_of_range: " << e.what() << "\n\n";
    }

    try {
        std::cout << "Try value 200 (-100;100)\n";
        arr.set(0, 200);
    } 
    catch (const std::invalid_argument& e) {
        std::cout << "std::invalid_argument: " << e.what() << "\n\n";
    }

    try {
        std::cout << "Try huge array\n";
        IntArray huge(2000000000); 
    } 
    catch (const std::bad_alloc& e) {
        std::cout << "std::bad_alloc: " << e.what();
    }
}


int main() {
    checkEx1_Ex2_Ex3();
    Check_Ex4();
}
