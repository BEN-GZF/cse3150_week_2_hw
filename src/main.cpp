#include <iostream>
#include <string>
#include "greeting_utils.h"

int main() {
    std::cout << "Enter your name:\n"; 
    std::string name;
    if (!std::getline(std::cin, name)) return 0;

    std::string msg = GreetingUtils::create_message(name);

    char* cmsg = GreetingUtils::format_as_c_string(msg);

    std::cout << cmsg << "\n";

    delete[] cmsg;
    return 0;
}
