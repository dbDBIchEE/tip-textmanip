#include "textool/RemoveOp.h"

namespace textool {

RemoveOp::RemoveOp(char target) : target_(target) {}

std::string RemoveOp::apply(const std::string& text) const {
    std::string result;
    for (char c : text) {
        if (c != target_) {
            result += c;
        }
    }
    return result;
}

}
