#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>
#include <vector>
#include <map>

using namespace std;

int main() {
  ifstream fin("input.txt");

  map<string, vector<pair<string, double>>> dict;
  string word;
  double weight;
  while (fin >> word >> weight) {
    string key = word;
    sort(key.begin(), key.end());

    dict[key].push_back({word, weight});
  }

  return 0;
}