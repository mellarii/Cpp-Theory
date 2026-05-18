# C++ Preparation Guide

Материалы для подготовки по C++: теория с примерами кода и практические задачи.

## Структура

### [01_Basics](./01_Basics) — Основы C++
Базовые концепции языка без ООП.

| Папка | Тема |
|-------|------|
| 01_DataTypes | Типы данных, переменные |
| 02_ControlFlow | Условия (if/else, switch) |
| 03_Arrays | Массивы и матрицы |
| 04_Strings | Строки (`std::string`) |
| 05_Functions_and_Pointers | Функции, ссылки, указатели |
| 06_DynamicMemory | Динамическая память (new/delete) |
| 07_Structures | Структуры |
| 08_Enumerations | Перечисления (enum) |
| 09_Error_Handling | Обработка исключений (try/catch) |
| 10_BuiltinFunctions | Встроенные функции (cmath, cstring) |
| 11_FileIO | Работа с файлами (fstream) |
| 12_File_System | Файловая система C++17 |

Задачи: [01_Basics/Practice_Exercises/problems.md](./01_Basics/Practice_Exercises/problems.md)

---

### [02_OOP](./02_OOP) — Объектно-ориентированное программирование

| Папка | Тема |
|-------|------|
| 01_Classes | Классы, конструкторы, деструкторы, инкапсуляция |
| 02_FriendFunctions | Дружественные функции и классы |
| 03_Inheritance | Наследование |
| 04_Templates | Шаблоны (template) |

Задачи: [02_OOP/Practice_Exercises/problems.md](./02_OOP/Practice_Exercises/problems.md)

---

### [03_STL_Advanced](./03_STL_Advanced) — STL и продвинутые темы

| Папка | Тема |
|-------|------|
| 01_SmartPointers | Умные указатели (unique_ptr, shared_ptr) |
| 02_STL_Containers | Контейнеры STL (stack, map) |
| 03_Functors_Lambdas | Функторы, лямбды, алгоритмы STL |
| 04_Chrono | Измерение времени (chrono) |

Задачи: [03_STL_Advanced/Practice_Exercises/problems.md](./03_STL_Advanced/Practice_Exercises/problems.md)

---

## Как использовать

Каждая папка с темой содержит `main.cpp` с примером кода и комментариями-объяснениями.  
В каждом разделе есть папка `Practice/` с файлом `problems.md` (условия задач) и папками с решениями.

## Требования

- Компилятор с поддержкой C++17 (g++ 7+, clang++ 5+, MSVC 2017+)
- Для `04_Chrono` — Windows (используется WinAPI)
