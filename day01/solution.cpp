#include <algorithm>
#include <fstream>
#include <unordered_map>
#include <utility>
#include <vector>
#include <string>
#include <iterator>
#include <iostream>

std::vector<int> load_list(std::string const& filename){
  std::ifstream in(filename);
  std::vector<int> data(std::istream_iterator<int>{in}, {});
  return data;
}

int part_one(std::string const& filename){
  std::vector<int> data = load_list(filename);
  std::unordered_map<int, int> ids;

  for (int id : data) {
    ids[id]++ ;
  }

  std::vector<std::pair<int, int>> elements(ids.begin(), ids.end());
  std::sort(elements.begin(), elements.end(), [](const std::pair<int, int>& a, const std::pair<int, int>& b){
    return a.second < b.second;
  });

  return elements[0].first * elements[1].first * elements[2].first;
}

int main() {
  std::cout << "Count: " << part_one("example.txt");
  return 0; 
}
