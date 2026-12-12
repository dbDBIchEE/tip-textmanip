#include "textool/CaseOp.h"

#include <cctype>

namespace textool {

CaseOp::CaseOp(bool upper) : upper_(upper) {}

std::string CaseOp::apply(const std::string& text) const {
    std::string result = text;
    for (char& c : result) {
        const unsigned char u = static_cast<unsigned char>(c);
        c = static_cast<char>(upper_ ? std::toupper(u) : std::tolower(u));
    }
    return result;
}

}
