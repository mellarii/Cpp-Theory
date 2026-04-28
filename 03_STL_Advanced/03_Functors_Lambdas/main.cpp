#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include <functional>

using namespace std;

int main() {
  ifstream fin("input.txt");

  if (!fin) { return 0; }

  int N;
  fin >> N;
  vector<int> array;  
  for (int i = 0; i < N; i++) {
    int tmp;
    fin >> tmp;
    array.push_back(tmp);
  };
  auto max = max_element(array.begin(), array.end());
  bool find = false;
  auto last = remove_if(max, array.end(), [&find](int x){ 
    if (!find and x % 2 == 0) {
      find = true;
      return true;
    }; 
    return false; 
  }); 
  array.erase(last, array.end());

  auto pol = count_if(array.begin(), array.end(), [](int x){ return x >= 0;});
  auto ot = count_if(array.begin(), array.end(), [](int x){ return x < 0; });
  cout << " > 0: " << pol << ". < 0: " << ot << endl;

  return 0;
}