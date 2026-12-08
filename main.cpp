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
    checkEx1_Ex2_Ex3();
    Check_Ex4();
}

int main() {
    checkEx1_Ex2_Ex3();
    Check_Ex4();
}
