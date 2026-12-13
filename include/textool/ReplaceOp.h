#pragma once

#include "textool/Operation.h"

namespace textool {

class ReplaceOp : public Operation {
public:
    ReplaceOp(char from, char to);
    std::string apply(const std::string& text) const override;

private:
    char from_;
    char to_;
};

}
