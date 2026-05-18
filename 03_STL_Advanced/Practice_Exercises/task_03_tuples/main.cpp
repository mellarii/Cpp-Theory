#include <iostream>
#include <vector>
#include <algorithm>
#include <tuple>
#include <string>
#include <functional>

using namespace std;

void printArray(vector<tuple<int, string, int>> v) {
  for (auto it: v) {
    cout << get<0>(it) << " " << get<1>(it) << " " << get<2>(it) << endl;
  }
};

int main() {
  vector<tuple<int, string, int>> vec = {
    {1, "Яблоко", 15}, 
    {2, "Груша", 2},
    {3, "Лимон", 40},
    {4, "Апельсин", 8},
    {5, "Бананы", 25}
  };

  sort(vec.begin(), vec.end(), []( auto &a, auto &b){ 
    return get<2>(a) < get<2>(b);
  });

  printArray(vec);

  return 0;
}