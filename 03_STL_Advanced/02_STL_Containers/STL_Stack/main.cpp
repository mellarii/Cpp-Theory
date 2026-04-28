#include <iostream>
#include <string>
#include <stack>

using namespace std;

int main() {
  string s;
  cin >> s;

  stack<pair<char, int>> stack;

  for (int i = 0; i < (int)s.size(); i++) {
    char simv = s[i];
    if (simv == '(' or simv == '[' or simv == '{') {
      stack.push({simv, i+1});     
    } else if (simv == ')' or simv == ']' or simv == '}') {
      if (stack.empty()) {
        cout << i + 1 << endl;
      }

      char first = stack.top().first;
      if  ((simv == ')' and first == '(') 
      or (simv == ']' and first == '[') 
      or (simv == '}' and first == '{')) {
        stack.pop();
      }
    }
  }

  if (stack.empty()) {
    cout << "End. " << endl;
  } else {
    cout << stack.top().second << endl;
  }

  return 0;
}
// else if (simv == ')' and stack.empty() == 1) {
//       char first = stack.top().first;
//       if (first == '(') { stack.pop(); };
//     } else if (simv == ']' and stack.empty() == 1) {
//       char first = stack.top().first;
//       if (first == '[') { stack.pop(); };
//     } else if (simv == '}' and stack.empty() == 1) {
//       char first = stack.top().first;
//       if (first == '{') { stack.pop(); };
//     } else if (stack.empty()) { cout << i + 1 << endl;}