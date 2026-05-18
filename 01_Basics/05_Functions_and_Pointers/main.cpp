#include <iostream>
#include <string>

using namespace std;

// void print(string word);
// void add(int a, int b); // Скелеты функций. А реализация ниже
void print(string word) {
  cout << word << endl;
};
void print(int word) {
  cout << word << endl;
};
void add(int a, int b, int c) {
  int res = a + b + c;
  print(res);
};
void add(int a, int b) {
  int res = a + b;
  print(res);
};


int main() {

  //&Cсылки
  int num = 10;
  int &a = num;

  a = 15; // Важно! Мы меняем не значение переменной а, а значение , которое лежит в ЯЧЕЙКЕ, к которой обращалась ссылка а. Следовательно значение num тоже изменит свое значение
  cout << &num << " - " << num << "\n";
  cout << &a << " - " << a << "\n"; // Ссылка на ячейку памяти переменной

  //*Указатели
  int val = 12;
  int* ptrval = &val; // Мы обращаемся в програмную ячейку напрямую. *Указываем* на нее, как при выводе выше

  *ptrval = 20; // Если мы хотим обратиться именно к значению в ячейке, обязательно нужно разыминовать (см ниже)
  ptrval = nullptr; // Код ячейки на которую обращается указатель становится нулевым (удаляется)
  cout << &val << " - " << val << "\n";
  cout << ptrval << " - " << *ptrval << "\n"; 


  return 0;
}
