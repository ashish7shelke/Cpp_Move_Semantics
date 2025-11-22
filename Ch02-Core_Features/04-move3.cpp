#include <iostream>
#include <utility>

void foo3(std::string& lr) // binds passed objects and can modify it
{
    std::cout << "Inside foo3(std::string&) --> " << lr << std::endl;
    lr = " - modified inside foo3()"; // OK: can modify as lr is non-const
}

int main()
{
    std::string str{"Hello, Universe!"};
    foo3(str);            // Calls lvalue reference version
    foo3(std::move(str)); // No matching function for call to 'foo3' // fails with linux but works with MSVC
    
    return 0;
}

