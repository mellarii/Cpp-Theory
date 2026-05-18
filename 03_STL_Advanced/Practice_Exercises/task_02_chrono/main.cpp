#include <iostream>
#include <functional>
#include <algorithm>
#include <chrono>

using namespace std;

void timer(int i, function<int(int)> f) {
  auto start = chrono::steady_clock::now();
  f(i);
  auto end = chrono::steady_clock::now();
  chrono::duration<double, milli> elapsed = end - start;
  cout << elapsed.count() << endl;
};

int counter(int i) { 
  int j = i;
  for (int x = 0; x < j; x++) { i+=1; };
  return i;
};

int main() {
  int val = 10000;
  timer(val, counter);
  timer(val, [&](int i){
    int j = i;
    for (int x = 0; x < j; x++) { 
      i+=1; 
    };
    return i;
  });

  auto added = bind(plus<int>(), placeholders::_1, 1);
  timer(val, added);

  return 0;
}