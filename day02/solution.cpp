#include <iostream>
#include <vector>
#include <string>
#include <iterator>
#include <fstream>
#include <algorithm>

static int findPosition(char color){
  switch (color) {
    case 'r':
      return 0;
    case 'o':
      return 1;
    case 'y':
      return 2;
    case 'g':
      return 3;
    case 'b':
      return 4;
    case 'v':
      return 5;
  };
  return 0;
}

static int calcDistance(char source, char target) {
  return ((findPosition(target)- findPosition(source) + 5) % 6) + 1;
}

std::vector<char> load_list(std::string const& filename){
  std::ifstream in(filename);
  std::vector<char> data(std::istream_iterator<char>{in}, {});
  return data;
}

int part_one(std::string const& filename){
  std::vector<char> input = load_list(filename); 
  char source = 'r';

  std::sort(input.begin(), input.end(), [](char a, char b){
    return calcDistance('r', a) > calcDistance('r', b);
  });
  int counter = 0;
  for (char color: input) {
    counter += calcDistance(source, color); 
    std::cout << color;
    source = color;
  }
  return counter;
}


int main () {
  std::cout << part_one("example.txt");
  return 0;
}
