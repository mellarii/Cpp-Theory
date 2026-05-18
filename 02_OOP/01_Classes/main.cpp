#include <iostream>

using namespace std;

class Building { //В классах переменные = поля; фукции = методы.
  private:
  int year;
  string type;

  public:
  Building(int year, string type) {this->year = year; this->type = type;} // Пример this
  //void set_data(int y, string t) { year = y; type = t; }

  void get_info() {
    cout << "Type: " << type << ". Year: " << year << "." << endl;
  }

  ~Building() { cout << "Delete object" << endl; }; //Пример деструктора
};

int main() {

  Building school(2000, "School"); // Установка параметров с прописанным конструктором
  //school.set_data(2000, "School");
  school.get_info(); 

  Building house(2010, "House");
  //house.set_data(2010, "House");
  house.get_info();

  return 0;
}
