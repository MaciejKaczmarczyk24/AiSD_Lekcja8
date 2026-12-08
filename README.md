# AiSD_Lekcja8
## AiSD (8) - ADT QUEUE 
# Maciej Kaczmarczyk

Projekt zawiera implementację kolejki FIFO (`MyQueue`) na bazie tablicy cyklicznej o stałym rozmiarze, dziedziczącej po interfejsie `BaseQueue`. Poprawność działania weryfikowana jest testami `assert()` w pliku `main.cpp`.

### Zawartość
- `basequeue.hpp` - interfejs kolejki.
- `myqueue.hpp` - szablon klasy `MyQueue`.
- `main.cpp` - program testujący.
- `Makefile` - skrypt do kompilacji.

### Jak uruchomić?
Wymagany jest kompilator `g++` oraz program `make`. W terminalu wpisać:
- `make run` – kompiluje i uruchamia program.
- `make` – kompiluje program (`main.out`).
- `make clean` – usuwa pliki wynikowe.
