#include <iostream>

int main() {
    // initializing a pointer
    int number = 42;

    // Declaring a pointer
    int* ptr;

    // Obtain the address using '&'
    ptr = &number;

    std::cout << "Value of 'number': " << number << "\n";
    std::cout << "Memory address of 'number': " << &number << "\n";
    std::cout << "Address stored inside 'ptr': " << ptr << "\n\n";

    // Access and modify variable value using the pointer '*'
    std::cout << "Accessing value using pointer: " << *ptr << "\n";

    // Changing value through pointer
    *ptr = 99; 
    std::cout << "New value of 'number' after modifying via pointer: " << number << "\n";

    return 0;
}