# ForwardList на умных указателях

## Обзор

Связный список (односвязный) — структура данных, где каждый элемент (узел) хранит данные и указатель на следующий элемент.

Реализация с использованием `unique_ptr` гарантирует автоматическое освобождение памяти без ручного `delete`.

## Структура узла

```cpp
struct Node {
    T data;
    unique_ptr<Node> next;
    Node(const T& data) {
        this->data = data;
        this->next = nullptr;
    }
};
```

- `data` — значение элемента.
- `next` — умный указатель на следующий узел (или `nullptr`, если это конец списка).

## Класс списка

```cpp
template <typename T>
class ForwardList {
private:
    unique_ptr<Node> head;   // указатель на первый элемент
public:
    ForwardList() : head(nullptr) {}
    // ...
};
```

## Основные операции

### Добавление в начало (`pushFront`)

```cpp
void pushFront(const T& value) {
    unique_ptr<Node> newNode = make_unique<Node>(value);
    newNode->next = move(head);   // новый узел указывает на бывший head
    head = move(newNode);         // head теперь указывает на новый узел
}
```

### Удаление из начала (`popFront`)

```cpp
void popFront() {
    if (head) {
        unique_ptr<Node> tmp = move(head);   // забираем head
        head = move(tmp->next);              // head → следующий элемент
    }                                         // tmp удаляется автоматически
}
```

### Проверка на пустоту

```cpp
bool empty() { return head == nullptr; }
```

### Доступ к первому элементу

```cpp
const T& front() const { return head->data; }
```

## Деструктор

Явно не требуется — `unique_ptr` автоматически рекурсивно удалит все узлы. Но если стек может переполниться (очень длинный список), лучше реализовать итеративное удаление в деструкторе:

```cpp
~ForwardList() {
    while (!empty()) {
        popFront();
    }
}
```

Обход списка:

```cpp
for (auto* cur = head.get(); cur != nullptr; cur = cur->next.get()) {
    cout << cur->data << " ";
}
```

## Преимущества

- Автоматическое управление памятью — никаких утечек.
- Исключение безопасно — при выбросе исключения память не теряется.
- Код проще и чище, чем с raw pointers.
