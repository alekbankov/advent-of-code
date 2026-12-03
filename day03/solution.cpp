#include <bitset>
#include <cstddef>
#include <fstream>
#include <iostream>
#include <iterator>
#include <string>
#include <vector>

std::vector<std::string> load_list(std::string const& filename) {
    std::ifstream in(filename);
    std::vector<std::string> data(std::istream_iterator<std::string>{in}, {});
    return data;
}

int part_one(std::vector<std::string> input) {
    std::vector<std::bitset<141>> bitset;
    int count = 0;
    for (std::string line : input) {
        bitset.emplace_back(line, 0, line.size(), '.', '#');
    }
    for (size_t i = 0; i < bitset.size() - 1; i++) {
        for (size_t y = i + 1; y < bitset.size(); y++) {
            std::bitset<141> first_result = bitset[i] & bitset[y];
            std::bitset<141> second_result = first_result >> (y - i);
            std::bitset<141> final_result = second_result & first_result;
            count += final_result.count();
        }
    }
    return count;
}

int main() {
    std::vector<std::string> input = load_list("example.txt");
    std::cout << part_one(input);
    return 0;
}
