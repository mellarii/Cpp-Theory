#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void printArray(vector<int> &v) {
  for(auto it: v) { //int i = 0; 
    cout << it << endl;
  }
}

int main() {
  vector<int> vec = {0, 1, 2, 3 , 4, 5};
  int max = *max_element(vec.begin(), vec.end());
  transform(vec.begin(), vec.end(), vec.begin(), [&max](int i) { return i += max; });

  printArray(vec);

  return 0;
}