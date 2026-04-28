#include <iostream>
#include <algorithm>
#include <fstream>
#include <vector>
#include <string>
#include <numeric>

using namespace std;

int main() {
  ifstream fin("input.txt");
  ofstream fout("output.txt");

  if (!fin) { return 0; }

  int N;
  fin >> N;
  vector<int> numbers;
  for (int i = 0; i < N; i++) {
    int tmp;
    fin >> tmp;
    numbers.push_back(tmp);
  }
  fin.close();
  sort(numbers.begin(), numbers.end());
  auto middle = numbers.begin() + numbers.size()/2;
  int first = accumulate(numbers.begin(), middle, 0);
  int second = accumulate(middle, numbers.end(), 0);
  int result = second - first;

  if (fout.is_open()) {
    fout << result;
    fout.close();
  }

  return 0;
}