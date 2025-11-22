#include <iostream>
#include <utility>

void foo(std::string&& str) // Takes only objects where we longer need the value
{
    std::cout << "Inside foo() --> " << str << std::endl;
    str += " - modified inside foo()";
}

std::string returnStringByValue()
{
    std::string str = "Move Semantics is Interesting !";
    return str; // Return by value, which can be treated as an rvalue
}

int main()
{
    std::string str{"Hello, World!"};

    //foo(s);     // ERROR: cannot bind lvalue to rvalue reference
    // error C2664: 'void foo(std::string &&)': cannot convert argument 1 from 'std::string' to 'std::string &&'
    
    foo(std::move(str));  // OK: std::move casts to rvalue, s can be modified
    foo(returnStringByValue()); // OK: return value is an rvalue

    // As std::move(s) changes s to an unspecified state, we should not use s anymore
    // Use can use object after passing it to std::move, but usually you should not.
    // Recommended programming style is to no longer use an object after std::move()
    std::cout << "s after std::move() --> " << str << std::endl; // OOPs: You don't know which value is printed

    foo(std::move(str)); // OOPs: You don't know which value is passed

    str = "New Value"; // Ok, but not recommeneded
    foo(std::move(str));
}
