# Локальная проверка и интеграция

**Вариант:** C3  
**Дата проверки:** 20.12.2026

## Проверка

Выполнены команды:

```bash
cmake -S . -B build
cmake --build build
./build/workshop < data/C3.txt
```

Фактический вывод:

```text
INPUT OK 500
INPUT ERR RANGE
INPUT OK 250
INPUT OK 100
INPUT ERR FORMAT
LINES=5
```

Результат совпал с ожидаемым выводом из README.

## Локальная интеграция

В проекте используются ветки `main`, `develop` и `feature/delay-validation`. Реализация была подготовлена в feature-ветке и затем локально объединена с `develop`; итоговая версия перенесена в `main`.

Проверка выполнена локально после удаления каталога `build/` и повторной конфигурации CMake.
