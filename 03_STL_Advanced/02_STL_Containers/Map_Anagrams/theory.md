# STL: Map и анаграммы

## std::map

`map` — ассоциативный контейнер, хранящий пары **ключ → значение**. Ключи уникальны и автоматически сортируются.

```cpp
#include <map>

map<string, int> ages;
ages["Alice"] = 25;
ages["Bob"] = 30;
```

## Пример: группировка анаграмм

Анаграммы — слова, составленные из одних и тех же букв. Ключом может служить **отсортированная версия слова**:

```cpp
#include <map>
#include <algorithm>

map<string, vector<string>> anagramGroups;
string word = "listen";
string sorted = word;
sort(sorted.begin(), sorted.end());   // "eilnst"

anagramGroups[sorted].push_back(word);

// Теперь слово "silent" попадёт в ту же группу:
word = "silent";
sorted = word;
sort(sorted.begin(), sorted.end());   // тоже "eilnst"
anagramGroups[sorted].push_back("silent");
```

## Multi-map (мульти-отображение)

`multimap` — версия `map`, допускающая **дублирование ключей**.

## Сложность операций

| Операция | Сложность |
|----------|-----------|
| Вставка | O(log n) |
| Поиск по ключу | O(log n) |
| Удаление | O(log n) |

**Примечание:** В C++11 появился `unordered_map` (хеш-таблица) со средней сложностью O(1) для вставки/поиска.
