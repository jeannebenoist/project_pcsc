/**
 * @file FunctionLibrary.cpp
 * @brief Definition of the available functions.
 *
 * To add a function: add an "if" here, and nothing else.
 */
#include "FunctionLibrary.hpp"

#include <cmath>

#include "Exceptions.hpp"

std::unique_ptr<Function> makeFunction(const std::string &name) {
    // --- scalar functions (f then, if known, f') ---------------------------
    if (name == "x2_minus_2") { // root: sqrt(2)
        return makeScalarFunction([](double x) { return x * x - 2.0; },
                                  [](double x) { return 2.0 * x; });
    }

    throw InputError("unknown function: " + name);
}
