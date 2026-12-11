/**
 * @file Newton.hpp
 * @brief Newton's method, and base of the methods that look like it.
 */
#pragma once

#include <string>

#include "IterativeRootFinder.hpp"

/**
 * @brief x_{k+1} = x_k + delta, where A delta = -f(x_k).
 *
 * Newton, modified Newton and the chord method do exactly the same step. The
 * only difference is the matrix A:
 *  - Newton         : A = f'(x_k)
 *  - ModifiedNewton : A = f'(x_0), computed once
 *  - Chord          : A = (f(b) - f(a)) / (b - a)
 */
class Newton : public IterativeRootFinder {
public:
    /// x0: starting point (size 1 in the scalar case)
    Newton(Vector x0, double tolerance, int maxIterations);

    std::string name() const override { return "Newton"; }

protected:
    // derived classes do not need to change these two steps
    Vector initialize(const Function &f) final;
    Vector step(const Function &f, const Vector &x) final;

    /// checks what the method needs
    virtual void prepare(const Function &f);

    /// matrix A of the iteration.
    virtual Matrix iterationMatrix(const Function &f, const Vector &x);

private:
    Vector x0_;
};
