#include <iostream>
#include <cstdint>

#include <cxxopts.hpp>
#include <fmt/format.h>
#include <nlohmann/json.hpp>
#include <spdlog/spdlog.h>
#include <catch2/catch.hpp>

#include "my_lib.h"
#include "config.hpp"

/***
 * @brief Print Hello World and Test External Libraries
 *
 * @param None
 * @return None

*/

void print_helloworld()
{
    std::cout << "Hello, World!" << std::endl;
    std::cout << "Project Name: " << project_name << std::endl;
    std::cout << "Project Version: " << project_version << std::endl;

    // Print version of cxxopts
    std::cout << "cxxopts version: "
              << CXXOPTS__VERSION_MAJOR << "."
              << CXXOPTS__VERSION_MINOR << "."
              << CXXOPTS__VERSION_PATCH
              << std::endl;
    // Print version of cxxopts
    std::cout << "spdlog version: "
              << SPDLOG_VER_MAJOR << "."
              << SPDLOG_VER_MINOR << "."
              << SPDLOG_VER_PATCH
              << std::endl;
    // Print version of cxxopts
    std::cout << "fmt version: "
              << FMT_VERSION << "."
              << std::endl;
    // Print version of nlohmann/json
    std::cout << "nlohmann/json version: "
              << NLOHMANN_JSON_VERSION_MAJOR << "."
              << NLOHMANN_JSON_VERSION_MINOR << "."
              << NLOHMANN_JSON_VERSION_PATCH
              << std::endl;
}

std::uint32_t factorial(uint32_t number)
{
    return number <= 1 ? number : factorial(number - 1) * number;
}