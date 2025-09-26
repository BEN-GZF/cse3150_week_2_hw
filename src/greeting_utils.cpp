#include "greeting_utils.h"

namespace GreetingUtils {

std::string create_message(const std::string& name) {
    return "Hello, " + name + "!";
}

char* format_as_c_string(const std::string& msg) {
    size_t n = msg.size();
    char* buf = new char[n + 1];   // +1 for '\0'
    for (size_t i = 0; i < n; ++i) buf[i] = msg[i];
    buf[n] = '\0';
    return buf;
}

}
