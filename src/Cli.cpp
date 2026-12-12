#include "textool/Cli.h"

#include <exception>
#include <memory>

#include "textool/CaseOp.h"
#include "textool/CountOp.h"
#include "textool/RemoveOp.h"
#include "textool/ReplaceOp.h"

namespace textool {

ParseResult parseArguments(const std::vector<std::string>& args) {
    ParseResult result;
    if (args.empty()) {
        result.error = "no command given (remove, replace, upper, lower, count)";
        return result;
    }

    const std::string& command = args[0];

    if (command == "remove") {
        if (args.size() != 2 || args[1].size() != 1) {
            result.error = "usage: remove <char>";
            return result;
        }
        result.operation = std::make_unique<RemoveOp>(args[1][0]);
    } else if (command == "replace") {
        if (args.size() != 3 || args[1].size() != 1 || args[2].size() != 1) {
            result.error = "usage: replace <from-char> <to-char>";
            return result;
        }
        result.operation = std::make_unique<ReplaceOp>(args[1][0], args[2][0]);
    } else if (command == "upper" || command == "lower") {
        if (args.size() != 1) {
            result.error = "usage: " + command;
            return result;
        }
        result.operation = std::make_unique<CaseOp>(command == "upper");
    } else if (command == "count") {
        if (args.size() != 1) {
            result.error = "usage: count";
            return result;
        }
        result.operation = std::make_unique<CountOp>();
    } else {
        result.error = "unknown command: " + command;
    }

    return result;
}

}
