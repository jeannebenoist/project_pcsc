/**
 * @file Chord.hpp
 * @brief Chord method
 */
#pragma once

#include <string>

#include "Newton.hpp"

/**
 * @brief x_{k+1} = x_k - f(x_k) / q with q = (f(b) - f(a)) / (b - a).
 *
 * q is a finite difference over the whole interval [a,b], computed only
 * once so no derivative needed.
 * Difference with modified Newton: it uses the exact derivative at x_0
 */
class Chord : public Newton {
public:
    Chord(Vector x0, double a, double b, double tolerance, int maxIterations);

    std::string name() const override { return "chord"; }

protected:
    void prepare(const Function &f) override;
    Matrix iterationMatrix(const Function &f, const Vector &x) override;

private:
    double a_, b_;
    double slope_ = 0.0; ///< q
};
