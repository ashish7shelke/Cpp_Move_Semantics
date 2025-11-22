#include <iostream>
/*
void foo(std::string str& lv)
{
    str += " - modified inside foo()";
    std::cout << "Inside foo(std::string&) --> " << str << std::endl;
}*/

void foo(const std::string& lr) // binds passed objects without modifying it
{
    std::cout << "Inside foo(const std::string&) --> " << lr << std::endl;
}

void foo(std::string&& rv) // binds to the passed object and might steal/modify the value
{
    rv += " - modified inside foo(std::string&&)";
    std::cout << "Inside foo(std::string&&) --> " << rv << std::endl;
}

void foo(const std::string&& crv) // binds to the passed object without modifying it
{
    std::cout << "Inside foo(const std::string&&) --> " << crv << std::endl;
}

int main()
{
    std::string str{"Hello, World!"};
    std::cout << "1) named string objct : \t"; foo(str);               // Calls lvalue reference version
    std::cout << "2) named string objct with move : \t"; foo(std::move(str));    // Calls rvalue reference version
    
    std::cout << "3) unnamed temoporary string objct with move : \t"; foo(std::move(std::string{"Temporary String"})); // Calls rvalue reference version

    const std::string cstr{"Hello, Const World!"};
    std::cout << "4) named const string objct \t"; foo(cstr);              // Calls const lvalue reference version
    std::cout << "5) named const string objct with move : \t"; foo(std::move(cstr));   // Calls const rvalue reference version

    return 0;
}
