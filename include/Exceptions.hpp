/**
* @file Exceptions.hpp
 * @brief Errors that library can find.
 *
 * An exception inherits from std::runtime_error, which gives the methode what() with the error message
 *
 * There are two families :
 *  - InputError : luser asks something impossible (wrong interval, missing key, no derivative...)
 *  Program stops with a message.
 *  - NumericalError : method is blocked during calculation (derivative =0)
 *  That is not a bug : the loop caught it and put it in result
 */
#pragma once

#include <stdexcept>

/// Class mother of all errors in library.
class SolverError : public std::runtime_error {
public:
    // "using" reuse constructors of the mother class : we can write
    // SolverError("message") without re-writing the constructor.
    using std::runtime_error::runtime_error;
};

/// Invalid input.
class InputError : public SolverError {
public:
    using SolverError::SolverError;
};

/// Method can not continue the calculation.
class NumericalError : public SolverError {
public:
    using SolverError::SolverError;
};

