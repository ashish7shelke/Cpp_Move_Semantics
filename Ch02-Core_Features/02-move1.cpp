#include <iostream>
#include <utility>

void foo1(const std::string& lr) // binds passed objects without modifying it
{
    //lr =  " - modified inside foo1()"; // ERROR: cannot modify as lr is const
    //error C2678: binary '=': no operator found which takes a left-hand operand of type 'const std::string' (or there is no acceptable conversion)
    std::cout << "Inside foo1(const std::string&) --> " << lr << std::endl;
}

void foo1(std::string&& rv) // binds to the passed object and might steal/modify the value
{
    rv += " - modified inside foo1()";
    std::cout << "Inside foo1(std::string&&) --> " << rv << std::endl;
}

int main()
{
    std::string str{"Hello, World!"};

    foo1(str);               // Calls lvalue reference version
    foo1(std::move(str));    // Calls rvalue reference version
   
    return 0;
}

