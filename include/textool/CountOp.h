#pragma once

#include "textool/Operation.h"

namespace textool {

class CountOp : public Operation {
public:
    std::string apply(const std::string& text) const override;
};

}