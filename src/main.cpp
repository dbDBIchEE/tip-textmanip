#include <iostream>
#include <iterator>
#include <string>
#include <vector>

#include "textool/Cli.h"

int main(int argc, char* argv[]) {
    const std::vector<std::string> args(argv + 1, argv + argc);

    textool::ParseResult parsed = textool::parseArguments(args);
    if (!parsed.operation) {
        std::cerr << "textool: " << parsed.error << "\n";
        return 1;
    }

    const std::string input((std::istreambuf_iterator<char>(std::cin)),
                            std::istreambuf_iterator<char>());
    std::cout << parsed.operation->apply(input);
    return 0;
}
