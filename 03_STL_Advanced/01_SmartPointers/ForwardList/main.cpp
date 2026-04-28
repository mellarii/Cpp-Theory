#include <iostream>
#include <memory>

using namespace std;

template <typename T>
class ForwardList {
  private:
  struct Node {
    T data;
    unique_ptr<Node> next;
    Node(const T& data) {
      this->data = data;
      this->next = nullptr;
    }
  };
  unique_ptr<Node> head;
  
  public:
  ForwardList() {
    this->head = nullptr;
  }

  void pushFront(const T& value) {
    unique_ptr<Node> newNode = make_unique<Node>(value);
    newNode->next = move(head);
    head = move(newNode);
  }

  void popFront() {
    if (head) {
      unique_ptr<Node> tmp = move(head);
      head = move(tmp->next);
    }
  }

  bool empty() {
    return head == nullptr;
  }

  const T& front() const {
    return head->data;
  }

  ~ForwardList() { while(!empty()) { popFront(); } }
};

int main() {
  ForwardList<int> list;

  list.pushFront(1);
  list.pushFront(2);
  list.pushFront(3);

  cout << "Front element: " << list.front() << endl;

  list.popFront();
  cout << "Front element: " << list.front() << endl;

  return 0;
}