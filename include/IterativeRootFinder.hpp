/**
 * @file IterativeRootFinder.hpp
 * @brief Base class of the iterative methods: it owns the loop
 */
#pragma once

#include <optional>

#include "RootFinder.hpp"

/**
 * @brief x_{k+1} = step(x_k) until a stopping criterion is met
 *
 * This is the most important idea of the project: the loop, the stopping
 * criteria, the history and the failure detection are written here
 * A new method only writes:
 *  - initialize() : check the inputs and return x_0;
 *  - step()       : compute x_{k+1} from x_k.
 */
class IterativeRootFinder : public RootFinder {
public:
    /// @param tolerance     stop when ||f(x)|| < tolerance
    /// @param maxIterations maximum number of iterations
    IterativeRootFinder(double tolerance, int maxIterations);

    Result solve(const Function &f) final;

protected:
    virtual Vector initialize(const Function &f) = 0;

    virtual Vector step(const Function &f, const Vector &x) = 0;

private:
    /// Says whether to stop. std::optional: the function returns either a status or "nothing" (keep going).
    std::optional<Status> checkStop(const Vector &x, double residual) const;

    double tolerance_;
    int maxIterations_;
};
