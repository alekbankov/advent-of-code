// Advent of Code 2026 - Day 1
// Build & run:  g++ -std=c++20 -O2 -Wall -o solution solution.cpp && ./solution [input.txt]

#include <fstream>
#include <iostream>
#include <string>
#include <vector>

std::vector<std::string> read_lines(const std::string& path) {
    std::ifstream file(path);
    if (!file) {
        std::cerr << "Could not open " << path << "\n";
        std::exit(1);
    }
    std::vector<std::string> lines;
    std::string line;
    while (std::getline(file, line)) {
        lines.push_back(line);
    }
    return lines;
}

long long part1(const std::vector<std::string>& lines) {
    // TODO
    return 0;
}

long long part2(const std::vector<std::string>& lines) {
    // TODO
    return 0;
}

int main(int argc, char* argv[]) {
    std::string path = argc > 1 ? argv[1] : "input.txt";
    auto lines = read_lines(path);

    std::cout << "Part 1: " << part1(lines) << "\n";
    std::cout << "Part 2: " << part2(lines) << "\n";
    return 0;
}
