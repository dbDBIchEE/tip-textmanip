#include <iostream>
#include <string>

#include "textool/Cli.h"
#include "textool/CountOp.h"
#include "textool/RemoveOp.h"

namespace {

int failures = 0;

}

#define CHECK(condition)                                                    \
    do {                                                                    \
        if (!(condition)) {                                                 \
            std::cerr << __FILE__ << ":" << __LINE__                        \
                      << ": CHECK failed: " << #condition << "\n";          \
            ++failures;                                                     \
        }                                                                   \
    } while (false)

int main() {
    CHECK(textool::RemoveOp('l').apply("123l456") == "123456");
    CHECK(textool::RemoveOp('z').apply("abc") == "abc");
    CHECK(textool::RemoveOp('a').apply("") == "");

    CHECK(textool::CountOp().apply("one two three\n") == "lines: 1, words: 3, bytes: 14\n");
    CHECK(textool::CountOp().apply("") == "lines: 0, words: 0, bytes: 0\n");

    if (failures == 0) {
        std::cout << "pass\n";
        return 0;
    }
    std::cerr << failures << " failed\n";
    return 1;
}