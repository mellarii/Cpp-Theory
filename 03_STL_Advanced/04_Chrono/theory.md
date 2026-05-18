# Измерение времени (chrono и WinAPI)

## std::chrono (C++11)

Библиотека `<chrono>` предоставляет типы для работы с временем.

### Основные компоненты

| Компонент | Описание |
|-----------|----------|
| `std::chrono::duration` | Промежуток времени |
| `std::chrono::time_point` | Момент времени |
| `std::chrono::high_resolution_clock` | Часы с максимальным разрешением |
| `std::chrono::steady_clock` | Монотонные часы (не корректируются) |
| `std::chrono::system_clock` | Системные часы (wall clock) |

### Пример замера времени

```cpp
#include <chrono>

auto start = chrono::high_resolution_clock::now();

// ... измеряемый код ...

auto end = chrono::high_resolution_clock::now();
auto duration = chrono::duration_cast<chrono::milliseconds>(end - start);
cout << "Time: " << duration.count() << " ms" << endl;
```

### Единицы измерения

| Тип | Единица |
|-----|---------|
| `chrono::nanoseconds` | наносекунды |
| `chrono::microseconds` | микросекунды |
| `chrono::milliseconds` | миллисекунды |
| `chrono::seconds` | секунды |
| `chrono::minutes` | минуты |
| `chrono::hours` | часы |

---

## WinAPI: QueryPerformanceCounter

Для высокоточных замеров на Windows используется `QueryPerformanceCounter` и `QueryPerformanceFrequency`.

```cpp
#include <windows.h>

LARGE_INTEGER startTime, endTime, frequency;
QueryPerformanceFrequency(&frequency);
QueryPerformanceCounter(&startTime);

// ... измеряемый код ...

QueryPerformanceCounter(&endTime);
double seconds = (double)(endTime.QuadPart - startTime.QuadPart)
               / (double)frequency.QuadPart;
```

- `QueryPerformanceFrequency` — получает частоту таймера (тики в секунду).
- `QueryPerformanceCounter` — получает текущее значение счётчика.
- Разница в тиках / частота = время в секундах.

---

## Пример: класс timeMetr (WinAPI)

```cpp
class timeMetr {
    struct Impl {
        LARGE_INTEGER startTime;
        LARGE_INTEGER frequency;
        vector<LARGE_INTEGER> stamps;
        Impl(unsigned count) {
            stamps.resize(count);
            QueryPerformanceFrequency(&frequency);
            QueryPerformanceCounter(&startTime);
        }
    };
    unique_ptr<Impl> pImpl;

public:
    timeMetr(unsigned count);

    double setTimeStamp(unsigned num) {
        QueryPerformanceCounter(&pImpl->stamps[num]);
        return (double)(pImpl->stamps[num].QuadPart - pImpl->startTime.QuadPart)
             / (double)pImpl->frequency.QuadPart;
    }
};
```

Использование:

```cpp
timeMetr meter(5);
meter.setTimeStamp(0);
Sleep(1500);                      // пауза 1.5 сек
double passed = meter.setTimeStamp(1);
cout << "Time: " << passed << " s" << endl;
```
