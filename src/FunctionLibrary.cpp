/**
 * @file FunctionLibrary.cpp
 * @brief Definition of the available functions.
 *
 */
#include "FunctionLibrary.hpp"

#include <cmath>

#include "Exceptions.hpp"

std::unique_ptr<Function> makeFunction(const std::string &name) {
    //  scalar functions (f then, if known, f')
    if (name == "x2_minus_2") { // root: sqrt(2)
        return makeScalarFunction([](double x) { return x * x - 2.0; },
                                  [](double x) { return 2.0 * x; });
    }
    if (name == "x2_minus_2_no_derivative") {
        return makeScalarFunction([](double x) { return x * x - 2.0; });
    }
    if (name == "double_root") { // double root at 1: Newton slows down
        return makeScalarFunction([](double x) { return (x - 1.0) * (x - 1.0); },
                                  [](double x) { return 2.0 * (x - 1.0); });
    }


    //  system of 2 equations in 2 unknowns
    if (name == "circle_line") { // x^2 + y^2 = 4 and x = y
        auto value = [](const Vector &v) -> Vector {
            Vector result(2);
            result << v(0) * v(0) + v(1) * v(1) - 4.0, v(0) - v(1);
            return result;
        };
        auto jacobian = [](const Vector &v) -> Matrix {
            Matrix result(2, 2);
            result << 2.0 * v(0), 2.0 * v(1), // row 1
                1.0, -1.0;                    // row 2
            return result;
        };
        return std::make_unique<LambdaFunction>(2, 2, value, jacobian);
    }

    throw InputError("unknown function: " + name);
}
