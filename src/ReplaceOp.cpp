#include "textool/ReplaceOp.h"

namespace textool {

ReplaceOp::ReplaceOp(char from, char to) : from_(from), to_(to) {}

std::string ReplaceOp::apply(const std::string& text) const {
    std::string result = text;
    for (char& c : result) {
        if (c == from_) {
            c = to_;
        }
    }
    return result;
}

}
