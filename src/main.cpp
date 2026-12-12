#include <iostream>
#include <iterator>
#include <string>

int main(int argc, char* argv[]) {
    if (argc > 1) {
        std::cerr << "textool: arguments received: " << argc - 1 << "\n";
    }

    const std::string text((std::istreambuf_iterator<char>(std::cin)),
                           std::istreambuf_iterator<char>());
    std::cout << text;
    return 0;
}