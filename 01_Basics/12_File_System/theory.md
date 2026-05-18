# Файловая система (C++17)

## Подключение

```cpp
#include <filesystem>
namespace fs = filesystem;
```

Для работы с файловой системой требуется компилятор с поддержкой C++17.

## Проверка существования и типа

```cpp
path p = "C:/some/path";

if (exists(p) && is_directory(p)) {
    // это существующая директория
}

if (is_regular_file(p)) {
    // это обычный файл
}
```

## Итерация по директории

```cpp
for (auto& entry : directory_iterator(dir_path)) {
    path current_path = entry.path();
    // работа с entry
}
```

- `directory_iterator` перебирает файлы и папки без захода в поддиректории.
- `recursive_directory_iterator` заходит во все поддиректории.

## Основные функции

| Функция | Описание |
|---------|----------|
| `current_path()` | Текущая рабочая директория |
| `exists(p)` | Проверка существования |
| `is_directory(p)` | Является ли директорией |
| `is_regular_file(p)` | Является ли обычным файлом |
| `file_size(p)` | Размер файла в байтах |
| `remove(p)` | Удаление файла/директории |
| `create_directory(p)` | Создание директории |
| `copy(src, dst)` | Копирование файла |
| `rename(old, new)` | Переименование/перемещение |

## Работа с путями

```cpp
path p = "C:/dir/file.txt";

p.filename();      // "file.txt"
p.extension();     // ".txt"
p.stem();          // "file"
p.parent_path();   // "C:/dir"
p.root_name();     // "C:"
```

## Пример: поиск и удаление файлов по расширению

```cpp
void deleteFiles(auto dirr_path, string target_ext) {
    if (exists(dirr_path) && is_directory(dirr_path)) {
        for (auto& entry : directory_iterator(dirr_path)) {
            path current_path = entry.path();
            if (is_regular_file(current_path) && current_path.extension() == target_ext) {
                remove(current_path);
            }
        }
    }
}
```

## Пример: сбор информации о файлах

```cpp
int sized = file_size(current_path);              // размер файла
auto name = current_path.filename();              // имя файла
```
