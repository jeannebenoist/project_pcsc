/**
 * @file Types.hpp
 * @brief Types of linear algebra used in the library.
 * Why vectors ? After discussion with a TA, he advices us to have a code which accept
 * f : R^n -> R^m. Instead of writing the code twice (scalar and system),
 * we write everything in vector : a scalar becomes a vector of size 1.
 */
#pragma once

#include <Eigen/Dense>

// "using" create an alias :  we write Vector instead of Eigen::VectorXd
using Vector = Eigen::VectorXd; ///< vector of double with dynamic sizes
using Matrix = Eigen::MatrixXd; ///< matrix of doubles (derivative / jacobian)

/// Transform a int into a vector of size 1.
inline Vector toVector(double value) { return Vector::Constant(1, value); }
