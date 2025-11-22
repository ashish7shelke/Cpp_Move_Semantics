#include <iostream>

void foo(std::string&& rv) // binds to the passed object and might steal/modify the value
{
    rv += " - modified inside foo1()";
    std::cout << "Inside foo1(std::string&&) --> " << rv << std::endl;
}

int main()
{
    std::string str{"Hello, Universe!"};

    std::cout << "str before std::move() --> " << std::endl;
    std::cout << str << std::endl; // str might be in a valid but unspecified state value might be changed
    std::cout << str.size() << std::endl; // Writes current number of characters
    std::cout << str[0] << std::endl;    // ERROR: Partially undefined behaviour
    std::cout << str.front() << std::endl; // ERROR: Partially undefined behaviour
    std::cout << std::endl;
    
    foo(std::move(str));

    std::cout << "str after std::move() --> " << std::endl;
    std::cout << str << std::endl; // str might be in a valid but unspecified state value might be changed
    std::cout << str.size() << std::endl; // Writes current number of characters
    std::cout << str[0] << std::endl;    // ERROR: Partially undefined behaviour
    std::cout << str.front() << std::endl; // ERROR: Partially undefined behaviour

    str = "New Value"; // Ok, str can still be used
}