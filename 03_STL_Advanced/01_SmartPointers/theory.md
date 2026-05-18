# Умные указатели (Smart Pointers)

## Что такое умные указатели?

Умные указатели — классы из библиотеки `<memory>`, которые автоматически управляют временем жизни динамического объекта. Память выделяется и освобождается **автоматически**, только когда это необходимо.

Подключаются:

```cpp
#include <memory>
```

Работают точно так же, как и обычные указатели (через `->` и `*`):

```cpp
unique_ptr<string> a(new string("Hello"));
cout << "a: " << *a << endl;
cout << "Length: " << a->length() << endl;
```

---

## Виды умных указателей

### 1. `unique_ptr` — уникальное владение

Полностью единолично владеет объектом. **Не может быть скопирован** (только перемещён).

```cpp
unique_ptr<string> a(new string("Hello"));
// unique_ptr<string> b = a;   // ОШИБКА — копирование запрещено

unique_ptr<string> b = move(a);   // перемещение (передача владения)
cout << "b: " << *b << endl;
// cout << *a;  // опасно — a теперь nullptr
```

Соответствие с обычным указателем:

```cpp
int* ptr = new int(42);              // обычный
unique_ptr<int> ptr = make_unique<int>(42);  // умный
```

### 2. `shared_ptr` — разделяемое владение

Подсчитывает количество ссылок на объект. Память освобождается, когда **счётчик ссылок становится равен нулю**.

```cpp
shared_ptr<int> ptr1 = make_shared<int>(42);
shared_ptr<int> ptr2 = ptr1;        // копирование разрешено! Счётчик = 2
ptr1.reset();                       // счётчик = 1
ptr2.reset();                       // счётчик = 0 → память освобождена
```

### 3. `weak_ptr` — слабая ссылка

Не увеличивает счётчик ссылок `shared_ptr`. Используется для предотвращения **циклических зависимостей**.

---

## Создание умных указателей

```cpp
// Способ 1 — через конструктор
unique_ptr<int> ptr(new int(42));
shared_ptr<int> ptr(new int(42));

// Способ 2 (рекомендуемый) — через make_*
auto ptr1 = make_unique<int>(42);
auto ptr2 = make_shared<int>(42);
```

`make_unique` и `make_shared` безопаснее, так как исключают утечку при исключении.

---

## Пример с вектором

```cpp
vector<unique_ptr<int>> vec;
vec.push_back(make_unique<int>(9));
vec.push_back(make_unique<int>(5));

int& z = *vec[0];     // ссылка на значение — работает (передача доступа, не владения)
cout << "z is: " << z << endl;

// shared_ptr<int> copy = vec[1];  // ОШИБКА для unique_ptr
```

---

## Когда какой использовать?

| Указатель | Когда использовать |
|-----------|-------------------|
| `unique_ptr` | Один владелец объекта (по умолчанию) |
| `shared_ptr` | Несколько владельцев объекта |
| `weak_ptr` | Наблюдение за объектом без владения |

---

## Пример: ForwardList с unique_ptr

Умные указатели идеально подходят для связных структур данных:

```cpp
template <typename T>
class ForwardList {
    struct Node {
        T data;
        unique_ptr<Node> next;
    };
    unique_ptr<Node> head;

public:
    void pushFront(const T& value) {
        auto newNode = make_unique<Node>(value);
        newNode->next = move(head);
        head = move(newNode);
    }
};
```

Деструктор не нужен — `unique_ptr` автоматически рекурсивно удалит всю цепочку узлов.
