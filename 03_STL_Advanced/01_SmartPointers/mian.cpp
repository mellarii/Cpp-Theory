#include <iostream>
#include <memory>
#include <vector>
#include <string>

using namespace std;

int main() {
  // vector<shared_ptr<int>> vec;
  // vec.push_back(shared_ptr<int>(new int(9)));
  // vec.push_back(shared_ptr<int>(new int(5)));
  // vec.push_back(shared_ptr<int>(new int(7)));

  vector<unique_ptr<int>> vec;
  vec.push_back(unique_ptr<int>(new int(9)));
  vec.push_back(unique_ptr<int>(new int(5)));
  vec.push_back(unique_ptr<int>(new int(7)));

  int& z = *vec[0]; // Будет работать и с shared_ptr и с ubique_ptr. Работает с unique_ptr тк с технической точки зрения является "передачей права собственности", а не копированием.
  cout << "z is: " << z << endl;
  // shared_ptr<int> cope(vec[1]); - может работать только с shared_ptr. Тоесть тут мы ПРИСВАИВАЕМ одному указателю значение из вектора указателей. Но присванивание и копирование uniqe_ptr запрещено

  unique_ptr<string> a(new string("Hello"));
  cout << "a: " << *a << endl;
  unique_ptr<string> b = move(a);
  cout<< "b: " << *b << endl;

  return 0;
}


