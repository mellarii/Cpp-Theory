#include <iostream>
#include <string>
#include <algorithm>
#include <fstream>
#include <vector>

using namespace std;

int main() {
  ifstream fin("input.txt");
  ofstream fout("output.txt");

  if (!fin) {
    return 0;
  }

  string line;
  getline(fin, line);
  fin.close();
  
  int len = line.size();
  vector<char> str;
  for (int i = 0; i < len; i++) {
    if (line[i] == '0' or line[i] == '1') {
      str.push_back(line[i]);
    }
  }

  auto last = unique(str.begin(), str.end());
  str.erase(last, str.end());
  
  int find_1 = count(str.begin(), str.end(), '1');
  int find_0 = count(str.begin(), str.end(), '0');
  
  if (fout.is_open()) {
    fout << find_1 << ' ' << find_0;
    fout.close();
  }

  return 0;
}