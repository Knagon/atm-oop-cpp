# ATM System – Symulacja bankomatu w C++ (OOP)

Aplikacja konsolowa napisana w C++, wykorzystująca programowanie obiektowe do stworzenia symulacji bankomatu. Program umożliwia logowanie do dwóch różnych banków, wykonywanie operacji finansowych oraz przeglądanie historii transakcji.

Projekt demonstruje praktyczne zastosowanie dziedziczenia, polimorfizmu, struktur danych oraz obsługi wektorów.

---

## Cel projektu

Celem projektu jest stworzenie systemu bankomatu, który:

- umożliwia logowanie do wybranego banku,
- pozwala na sprawdzanie salda,
- umożliwia wpłaty i wypłaty środków,
- zapisuje historię transakcji,
- prezentuje historię operacji użytkownikowi,
- wykorzystuje dziedziczenie i metody wirtualne,
- demonstruje podstawy OOP w C++.

Projekt pokazuje umiejętność pracy z klasami, strukturami, wektorami, polimorfizmem oraz logiką aplikacji konsolowej.

---

## Technologie

- **C++ (C++17 / C++20)**
- **Visual Studio 2022**
- **Standard Template Library (STL)**
- **Wektory (`std::vector`)**
- **Struktury (`struct`)**
- **Dziedziczenie i metody wirtualne**

---

## Struktura projektu

```
atm_system/
│── main.cpp          # logika programu i interakcja z użytkownikiem
│── README.md         # dokumentacja projektu
│── .gitignore        # ignorowane pliki Visual Studio
│── images/           # zrzuty ekranu używane w dokumentacji
```

---

## Zrzuty ekranu



### Widok menu głównego
![Menu główne](images/Menu.PNG)
*Menu główne wyświetlane po uruchomieniu programu.*




### Logowanie do banku

![Logowanie do banku](images/Logowanie.PNG)
*Użytkownik wybiera bank i podaje dane logowania.*





### Operacje bankowe

![Operacje bankowe](images/Operacje.PNG)
*Menu operacji: saldo, wpłata, wypłata, historia transakcji.*





---

## Funkcjonalności aplikacji

- Logowanie do dwóch różnych banków (Bank A i Bank B).
- Weryfikacja loginu i PIN-u.
- Sprawdzanie aktualnego salda.
- Wpłacanie środków.
- Wypłacanie środków z walidacją salda.
- Zapisywanie historii transakcji (wpłaty i wypłaty).
- Wyświetlanie historii operacji.
- Obsługa błędnych wyborów użytkownika.
- Dziedziczenie i polimorfizm:
  - Klasa bazowa `ATM`,
  - Klasy pochodne `Bank_A` i `Bank_B`.

---

## Uruchomienie

### **Visual Studio 2022**

1. Otwórz Visual Studio  
2. Kliknij **File → Open → File…**  
3. Wybierz `main.cpp`  
4. Uruchom program skrótem:

```
Ctrl + F5
```

Visual Studio automatycznie utworzy tymczasowy projekt i skompiluje kod.

---

### **Uruchomienie z terminala (MinGW / g++)**

Jeśli masz zainstalowany kompilator `g++`, możesz uruchomić program bez Visual Studio:

```bash
g++ main.cpp -o atm
./atm
```

---

### **Uruchomienie w innych IDE (CLion, Code::Blocks, Dev-C++)**

1. Utwórz nowy projekt konsolowy  
2. Wklej kod do `main.cpp`  
3. Uruchom projekt przyciskiem **Run**

---

## Możliwe ulepszenia

- dodanie obsługi wielu użytkowników,
- zapis historii transakcji do pliku,
- szyfrowanie PIN-u,
- dodanie limitu wypłat,
- dodanie interfejsu graficznego (Qt / SFML),
- refaktoryzacja menu do osobnej klasy,
- dodanie testów jednostkowych (GoogleTest).
