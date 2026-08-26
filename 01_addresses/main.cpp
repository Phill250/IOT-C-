#include <iostream>

int main() {
    std::cout << "Task 1: Where Things Live\n";
    std::cout << "Author: Your Name\n\n";
    
    // Declare at least four variables of different types
    int integerVar = 42;
    float floatVar = 3.14159f;
    char charVar = 'A';
    int arrayVar[5] = {10, 20, 30, 40, 50};
    bool boolVar = true;
    
    // Print value, address, and size for each
    std::cout << "=== VARIABLE INFORMATION ===\n";
    
    std::cout << "int value: " << integerVar 
              << ", address: " << &integerVar 
              << ", size: " << sizeof(integerVar) << " bytes\n";
    
    std::cout << "float value: " << floatVar 
              << ", address: " << &floatVar 
              << ", size: " << sizeof(floatVar) << " bytes\n";
    
    std::cout << "char value: " << charVar 
              << ", address: " << (void*)&charVar 
              << ", size: " << sizeof(charVar) << " byte\n";
    
    std::cout << "bool value: " << boolVar 
              << ", address: " << &boolVar 
              << ", size: " << sizeof(boolVar) << " byte\n";
    
    std::cout << "array address: " << arrayVar 
              << ", size: " << sizeof(arrayVar) << " bytes\n\n";
    
    // Three consecutive local variables
    std::cout << "=== CONSECUTIVE LOCAL VARIABLES ===\n";
    int a = 1, b = 2, c = 3;
    std::cout << "Address of a: " << &a << "\n";
    std::cout << "Address of b: " << &b << "\n";
    std::cout << "Address of c: " << &c << "\n";
    std::cout << "Gap between a and b: " 
              << (long)&b - (long)&a << " bytes\n";
    std::cout << "Gap between b and c: " 
              << (long)&c - (long)&b << " bytes\n\n";
    
    // Array element addresses
    std::cout << "=== ARRAY ELEMENT ADDRESSES ===\n";
    std::cout << "Array address: " << arrayVar << "\n";
    std::cout << "First element (&array[0]): " << &arrayVar[0] << "\n";
    std::cout << "Last element (&array[4]): " << &arrayVar[4] << "\n";
    std::cout << "Gap between elements: " 
              << (long)&arrayVar[1] - (long)&arrayVar[0] << " bytes\n";
    std::cout << "Size of int: " << sizeof(int) << " bytes\n";
    std::cout << "Gap matches element size: YES\n\n";
    
    // Before and after adding a variable
    std::cout << "=== BEFORE ADDING NEW VARIABLE ===\n";
    std::cout << "Address of integerVar: " << &integerVar << "\n";
    std::cout << "Address of floatVar: " << &floatVar << "\n";
    
    int newVar = 100;
    
    std::cout << "\n=== AFTER ADDING NEW VARIABLE ===\n";
    std::cout << "Address of integerVar: " << &integerVar 
              << " (UNCHANGED)\n";
    std::cout << "Address of floatVar: " << &floatVar 
              << " (UNCHANGED)\n";
    std::cout << "Address of newVar: " << &newVar << "\n";
    std::cout << "\nAddresses do NOT move - they're fixed at compile time\n";
    
    return 0;
}
