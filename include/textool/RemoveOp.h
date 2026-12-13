#pragma once

#include "textool/Operation.h"

namespace textool {

class RemoveOp : public Operation {
public:
    explicit RemoveOp(char target);
    std::string apply(const std::string& text) const override;

private:
    char target_;
};

}