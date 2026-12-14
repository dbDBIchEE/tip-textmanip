# Компиляция
g++ по очереди запускает четыре программы. Вызываем каждую стадию отдельно.

## Стадия 1: препроцессор
```
g++ -std=c++17 -E hello.cpp -o hello.i
wc -l hello.cpp hello.i
tail -n 8 hello.i
```
`-E` значит остановиться после препроцессора
`wc -l` считает строки
`tail -n` выводит последние N строк файла

## Стадия 2: компиляция в ассемблер
```
g++ -std=c++17 -S hello.cpp -o hello.s
grep -n "call" hello.s
echo _Z3addii | c++filt
```
`-S` значит остановиться на ассемблерном тексте
`grep -n "call"` показывает вызовы функций с номерами строк
`c++filt` расшифровывает манглированное название обратно в add(int, int)

## Стадия 3: ассемблер, объектные файлы
```
g++ -std=c++17 -c hello.cpp -o hello.o
g++ -std=c++17 -c add.cpp -o add.o
file hello.o add.o
nm -C hello.o | grep add
nm -C add.o
```
`-c` значит скомпилировать и ассемблировать, но не линковать
`file` определяет тип
`nm` показывает таблицу символов, `-C` расшифровывает имена
## Стадия 4: линковка
```
g++ hello.o add.o -o hello
./hello
g++ hello.o -o broken
```
Первая команда проходит успешно и соединяет два `.o` файла, вторая падает с ошибкой, т.к. были переданы не все файлы

# Сборка
```
objdump -p hello.exe | grep "DLL Name"
g++ -static hello.o add.o -o hello_static
objdump -p hello_static.exe | grep "DLL Name"
ls -l hello.exe hello_static.exe
```
`objdump -p` показывает заголовок исполняемого файла
`-static` встраивает библиотеки в `.exe`, без него их код лежал бы в `.dll`