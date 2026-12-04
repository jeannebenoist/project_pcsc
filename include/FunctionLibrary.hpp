/**
* @file FunctionLibrary.hpp
 * @brief The functions available in the program.
 */
#pragma once

#include <memory>
#include <string>

#include "Function.hpp"

/// Builds the function with this name, or throws InputError.
std::unique_ptr<Function> makeFunction(const std::string &name);