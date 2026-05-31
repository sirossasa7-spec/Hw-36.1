#pragma once
#include <iostream>
#include <list>
#include <string>

using namespace std;

struct Taxi {
    int number;
    string brand;
    string driver;
    bool busy; // true - на виклику, false - вільне
};

// Виведення одного таксі
void printTaxi(const Taxi& t) {
    cout << "Номер: " << t.number
        << ", Марка: " << t.brand
        << ", Водій: " << t.driver
        << ", Статус: " << (t.busy ? "На виклику" : "Вільне")
        << endl;
}

// Виведення всіх таксі
void printAll(const list<Taxi>& taxis) {
    if (taxis.empty()) {
        cout << "Список порожній!\n";
        return;
    }

    for (const auto& taxi : taxis) {
        printTaxi(taxi);
    }
}

// Додавання на початок списку
void addToFront(list<Taxi>& taxis, const Taxi& taxi) {
    taxis.push_front(taxi);
}

// Додавання перед певним таксі
void addBeforeTaxi(list<Taxi>& taxis, int targetNumber, const Taxi& newTaxi) {
    for (auto it = taxis.begin(); it != taxis.end(); ++it) {
        if (it->number == targetNumber) {
            taxis.insert(it, newTaxi);
            cout << "Таксі додано.\n";
            return;
        }
    }
    cout << "Таксі з номером " << targetNumber << " не знайдено.\n";
}

// Видалення таксі
void deleteTaxi(list<Taxi>& taxis, int number) {
    for (auto it = taxis.begin(); it != taxis.end(); ++it) {
        if (it->number == number) {
            taxis.erase(it);
            cout << "Таксі видалено.\n";
            return;
        }
    }
    cout << "Таксі не знайдено.\n";
}

// Встановити статус "на виклику"
void setBusy(list<Taxi>& taxis, int number) {
    for (auto& taxi : taxis) {
        if (taxi.number == number) {
            taxi.busy = true;
            cout << "Таксі відправлено на виклик.\n";
            return;
        }
    }
    cout << "Таксі не знайдено.\n";
}

// Встановити статус "вільне"
void setFree(list<Taxi>& taxis, int number) {
    for (auto& taxi : taxis) {
        if (taxi.number == number) {
            taxi.busy = false;
            cout << "Таксі звільнено.\n";
            return;
        }
    }
    cout << "Таксі не знайдено.\n";
}

// Показати вільні таксі
void showFree(const list<Taxi>& taxis) {
    cout << "\nВільні таксі:\n";
    for (const auto& taxi : taxis) {
        if (!taxi.busy)
            printTaxi(taxi);
    }
}

// Показати таксі на виклику
void showBusy(const list<Taxi>& taxis) {
    cout << "\nТаксі на виклику:\n";
    for (const auto& taxi : taxis) {
        if (taxi.busy)
            printTaxi(taxi);
    }
}

Taxi inputTaxi() {
    Taxi t;

    cout << "Номер таксі: ";
    cin >> t.number;
    cin.ignore();

    cout << "Марка автомобіля: ";
    getline(cin, t.brand);

    cout << "Прізвище та ініціали водія: ";
    getline(cin, t.driver);

    cout << "Статус (0 - вільне, 1 - на виклику): ";
    cin >> t.busy;

    return t;
}