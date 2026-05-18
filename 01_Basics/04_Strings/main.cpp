#include <iostream>
#include <string>

using namespace std;

int main() {
  string word = "Hello World!";
  cin >> word;
  cout << "\n" << word;
  word[0] = 'W';
  cout << "\n" << word;

  cout << "\n";
  return 0;
}
