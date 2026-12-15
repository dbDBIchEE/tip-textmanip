# Инструкция по запуску

1) В терминале зайти в корневую папку проекта: `cd . . ./tip-textmanip`

2) Собрать проект:
```
cmake -S . -B build -G Ninja
cmake --build build
```

3) Запуск (2 варианта):
- `echo "Hello, World" | ./build/textool replace "1" "Q"`
- `./build/textool count < in.txt > out.txt 2> err.txt`, затем `cat out.txt`


# Инстуркция по запуску тестов

1) Перейти в корень проекта:
   ```
   cd tip-textmanip
   ```

2) Пересобрать проект:
   ```
   cmake -S . -B build -G Ninja
   cmake --build build
   ```

3) Запустить тесты:
   ```
   ctest --test-dir build --output-on-failure
   ```