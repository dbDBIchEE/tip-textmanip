#pragma once

#include <memory>
#include <string>
#include <vector>

#include "textool/Operation.h"

namespace textool {

struct ParseResult {
    std::unique_ptr<Operation> operation;
    std::string error;
};

ParseResult parseArguments(const std::vector<std::string>& args);

}
