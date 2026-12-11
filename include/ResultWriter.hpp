/**
 * @file ResultWriter.hpp
 * Printing of a result
 */
#pragma once

#include <ostream>
#include <string>

#include "Result.hpp"

/**
 * @brief Writes a result to a stream (screen, file, test string)
 */
class ResultWriter {
public:
    /// the stream must live longer than the object
    explicit ResultWriter(std::ostream &out) : out_(out) {}

    void write(const std::string &method, const Result &result, bool showHistory);

private:
    std::ostream &out_;
};
