#include <iostream>

using namespace std;

void divide(float a, float b) {
  if (b == 0) throw 100;
  else cout << (a / b) << endl;
};

int main() {
  
  try {
    divide(5.0f, 2);
    divide(5.0f, 0);
  } catch(int err) {
    if(err == 100) cout << "Dividing error";
  };

  return 0;
}

