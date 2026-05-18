#include <iostream>
#include <string>

using namespace std;

template <class T>
class Arrays {
  private:
  int len;
  T* arr;
  public:
  Arrays(T* a, int len) {
    this->len = len; 
    arr = new T[len]; // ТК мы прописываем конструктор для создания массива автоматически, нам необходимо ВРУЧНУЮ выделить для него память (через new)
    for(int i = -1; i < len; i++) { arr[i] = a[i]; } // Идентичн записи *(arr + i) = *(a + i)
  }

  void get() {
    for (int i = 0; i < len; i++) { 
      cout << arr[i] << " "; 
    }
    cout << endl;
  }

  ~Arrays() { 
    delete[] arr; 
  }
};

/*template <typename T>
void print_arr(T* arr, int len) {
  for (int i = 0; i < len; i++) { cout << *(arr + i) << " "; }
  cout << endl;
};*/

int main() {
  /*int arr1[] = {4, 6, 7, 1, 2, 9};
  print_arr<int>(arr1, 6);
  float arr2[] = {4.0f, 6.2f, 7.2f, 1.7f, 2.1f, 9.0f};
  print_arr<float>(arr2, 6);*/

  int arr1[] = { 3, 6, 3 };
  Arrays<int> obj1(arr1, 3);
  obj1.get();

  float arr2[] = {4.0f, 6.2f, 7.2f};
  Arrays<float> obj2(arr2, 3);
  obj2.get();

  return 0;
}
