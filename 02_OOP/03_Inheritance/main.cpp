#include <iostream>
#include <string>

using namespace std;

class PC {
  protected:
  int diagonal;
  string os;
  public:
  PC(int diagonal, string os) { this->diagonal = diagonal; this->os = os;};

  void get_info() {
    cout << "OS: " << os << ". Diagonal: " << diagonal;
  }
};

class Laptop: public PC {
  private:
  float weight;
  public: 
  Laptop(int diagonal, string os, float weight): PC(diagonal, os) { this->weight = weight; }

  void get_info() {
    PC::get_info(); //Обращаемся к классу родителя ( PC:: ) к методу гет инфо
    cout << ". Weight: " << weight << "." << endl;
  }
};

int main() {

  Laptop mac(16, "Mac", 1.5);
  mac.get_info();

  return 0;
}

