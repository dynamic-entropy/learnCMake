// Hellow world cpp program

#include <iostream>
#include "my_lib.h"
#include <nlohmann/json.hpp>

int main()
{
    // Uncomment below to see warning raised as error; along with ENABLE_AS_ERRORS=ON in CMakeLists.txt
    // int i;
    print_helloworld();

    // Print version of nlohmann/json
    std::cout << "nlohmann/json version: "
              << NLOHMANN_JSON_VERSION_MAJOR << "."
              << NLOHMANN_JSON_VERSION_MINOR << "."
              << NLOHMANN_JSON_VERSION_PATCH
              << std::endl;

    return 0;
}
