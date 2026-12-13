#pragma once

#include <string>

namespace textool {

class Operation {
public:
    virtual ~Operation() = default;
    virtual std::string apply(const std::string& text) const = 0;
};

}