#include <iostream>
#include "my_lib.h"
#include "config.hpp"

void print_helloworld()
{
    std::cout << "Hello, World!" << std::endl;
    std::cout << "Project Name: " << project_name << std::endl;
    std::cout << "Project Version: " << project_version << std::endl;
}