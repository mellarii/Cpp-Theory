# C++ Preparation Guide

Материалы для подготовки по C++: теория с примерами кода и практические задачи.

## Структура

### [01_Basics](./01_Basics) — Основы C++
Базовые концепции языка без ООП.

| Папка | Тема | Теория |
|-------|------|--------|
| 01_DataTypes | Типы данных, переменные | [📄](01_Basics/01_DataTypes/theory.md) |
| 02_ControlFlow | Условия (if/else, switch) | [📄](01_Basics/02_ControlFlow/theory.md) |
| 03_Arrays | Массивы и матрицы | [📄](01_Basics/03_Arrays/theory.md) |
| 04_Strings | Строки (`std::string`) | [📄](01_Basics/04_Strings/theory.md) |
| 05_Functions_and_Pointers | Функции, ссылки, указатели | [📄](01_Basics/05_Functions_and_Pointers/theory.md) |
| 06_DynamicMemory | Динамическая память (new/delete) | [📄](01_Basics/06_DynamicMemory/theory.md) |
| 07_Structures | Структуры | [📄](01_Basics/07_Structures/theory.md) |
| 08_Enumerations | Перечисления (enum) | [📄](01_Basics/08_Enumerations/theory.md) |
| 09_Error_Handling | Обработка исключений (try/catch) | [📄](01_Basics/09_Error_Handling/theory.md) |
| 10_BuiltinFunctions | Встроенные функции (cmath, cstring) | [📄](01_Basics/10_BuiltinFunctions/theory.md) |
| 11_FileIO | Работа с файлами (fstream) | [📄](01_Basics/11_FileIO/theory.md) |
| 12_File_System | Файловая система C++17 | [📄](01_Basics/12_File_System/theory.md) |

Задачи: [01_Basics/Practice_Exercises/problems.md](./01_Basics/Practice_Exercises/problems.md)

---

### [02_OOP](./02_OOP) — Объектно-ориентированное программирование

| Папка | Тема | Теория |
|-------|------|--------|
| 01_Classes | Классы, конструкторы, деструкторы, инкапсуляция | [📄](02_OOP/01_Classes/theory.md) |
| 02_FriendFunctions | Дружественные функции и классы | [📄](02_OOP/02_FriendFunctions/theory.md) |
| 03_Inheritance | Наследование | [📄](02_OOP/03_Inheritance/theory.md) |
| 04_Templates | Шаблоны (template) | [📄](02_OOP/04_Templates/theory.md) |

Задачи: [02_OOP/Practice_Exercises/problems.md](./02_OOP/Practice_Exercises/problems.md)

---

### [03_STL_Advanced](./03_STL_Advanced) — STL и продвинутые темы

| Папка | Тема | Теория |
|-------|------|--------|
| 01_SmartPointers | Умные указатели (unique_ptr, shared_ptr) | [📄](03_STL_Advanced/01_SmartPointers/theory.md) |
| 02_STL_Containers | Контейнеры STL (stack, map) | [📄](03_STL_Advanced/02_STL_Containers/STL_Stack/theory.md), [📄](02_STL_Containers/Map_Anagrams/theory.md) |
| 03_Functors_Lambdas | Функторы, лямбды, алгоритмы STL | [📄](03_STL_Advanced/03_Functors_Lambdas/theory.md) |
| 04_Chrono | Измерение времени (chrono) | [📄](03_STL_Advanced/04_Chrono/theory.md) |

Задачи: [03_STL_Advanced/Practice_Exercises/problems.md](./03_STL_Advanced/Practice_Exercises/problems.md)

---

## Как использовать

Каждая папка с темой содержит `main.cpp` с примером кода и `theory.md` с теорией.  
В каждом разделе есть папка `Practice/` с файлом `problems.md` (условия задач) и папками с решениями.

## Требования

- Компилятор с поддержкой C++17 (g++ 7+, clang++ 5+, MSVC 2017+)
- Для `04_Chrono` — Windows (используется WinAPI)
