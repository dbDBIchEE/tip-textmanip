#include "textool/CountOp.h"

#include <algorithm>
#include <sstream>

namespace textool {

std::string CountOp::apply(const std::string& text) const {
    const auto lines = std::count(text.begin(), text.end(), '\n');

    std::size_t words = 0;
    std::istringstream stream(text);
    std::string word;
    while (stream >> word) {
        ++words;
    }

    return std::to_string(lines) + " " + std::to_string(words) + " " +
           std::to_string(text.size()) + "\n";
}

}
