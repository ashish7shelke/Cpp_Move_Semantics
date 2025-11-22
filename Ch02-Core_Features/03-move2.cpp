#include <iostream>
#include <utility>

void foo2(const std::string& lr) // binds passed objects without modifying it
{
    std::cout << "Inside foo2(const std::string&) --> " << lr << std::endl;
    // lr = " - modified inside foo2()"; // ERROR: cannot modify as lr is const
}   

int main()
{
    std::string str2{"Hello, Universe!"};
    foo2(str2);             // Calls lvalue reference version
    foo2(std::move(str2));  // Also calls foo2(), str keeps the value after std::move
    
    return 0;
}

