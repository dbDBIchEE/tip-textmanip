#pragma once

#include "textool/Operation.h"

namespace textool {

class CaseOp : public Operation {
public:
    explicit CaseOp(bool upper);
    std::string apply(const std::string& text) const override;

private:
    bool upper_;
};

}