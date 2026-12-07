# Project 3: non-linear systems

Solve **f(x) = 0** for f : R^n -> R^m.

## Compilation

A C++20 compiler and CMake are required. Eigen 3.4.0 is downloaded on the
first configuration if it is not installed.

```bash
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
```



## Usage

```bash
./build/solver examples/newton.cfg
```

The input file contains `key = value` lines (`#`: comment).

| Key | Methods | Meaning | Default |
|---|---|---|---|
| `method` | all | `bisection`, `newton`, `modified_newton`, `chord`, `fixed_point`, `aitken` | |
| `function` | all | name of f | |
| `tol` | all | stop when \|\|f(x)\|\| < tol | `1e-10` |
| `max_iter` | all | maximum number of iterations | `100` |
| `a`, `b` | bisection, chord | interval | |
| `x0` | all except bisection | starting point (e.g. `1 0.5`) | |
| `phi` | fixed_point, aitken | iteration function | `x - f(x)` |
| `print_history` | all | `true` to print the iterates | `false` |

Functions: `x2_minus_2`, `x2_minus_2_no_derivative`, `x_minus_cos`, `cubic`,
`double_root`, `circle_line` (2 x 2 system). For `phi`: `cos`, `cubic_phi`.

Exit code: `0` converged, `1` input error, `2` did not converge.

