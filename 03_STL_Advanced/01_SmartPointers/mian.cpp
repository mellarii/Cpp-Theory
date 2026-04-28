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

// В отличие от обычных Память выделяется и очищается автоматически. Только тогда, когда она необходима.
// Работают точно так же, как и обычны ( через -> и * )
// Подключаются в библиотеке <memory>
// Виды:
//  1. shared_ptr - подсчитывает количество ссылок на объект, и выполняется в случае, если количество ссылок не равно нулю. Если равно нулю, то память освобождается.
//  2. weak_ptr   - подсчитывает количество ссылок на объект, и выполняется в случае, если количество ссылок не равно нулю
//  3. unique_ptr - полностью единолично владеет объектом. Не может быть скопирован. Удаляет объект в своем деструкторе. Для копирования одного указателя в другой можно использовать std::move(firstPointerName) (так же передать владение обхектом можно как second(first.release()) )
//        Примеры использования и сравнение с обычным
//          type* name = new type;
//          ---
//          uniqe_ptr<type> name = make_uniqe<type>;
//
//  Объявляются как: name_ptr<type> name
//  При желании сразу объявить хначение объекта: 
//                   name_ptr<type> name(new type( smth )) - т.е. объявляем с выделением памяти под объект
//  Так же для создания можно делать так:
//      auto name = make_*namePtr*<classType>(argName)
