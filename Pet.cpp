#include "Pet.h"

//животное
Pet::Pet(const string& n, const string& chars) : name(n), characteristics(chars) {}
Pet::~Pet() {}

void Pet::Show() const {
    cout << "Имя: " << name;
}

//собака
Dog::Dog(const string& n, const string& chars) : Pet(n, chars) {}
void Dog::Sound() const {
    cout << "Гав";
}
void Dog::Type() const {
    cout << "Собака";
}

//кошк
Cat::Cat(const string& n, const string& chars) : Pet(n, chars) {}
void Cat::Sound() const {
    cout << "Мяу";
}
void Cat::Type() const {
    cout << "Кошка";
}

//попуг
Parrot::Parrot(const string& n, const string& chars) : Pet(n, chars) {}
void Parrot::Sound() const {
    cout << "Чирик";
}
void Parrot::Type() const {
    cout << "Попугай";
}

//хомяк
Hamster::Hamster(const string& n, const string& chars) : Pet(n, chars) {}
void Hamster::Sound() const {
    cout << "Пи-пи-пи";
}
void Hamster::Type() const {
    cout << "Хомяк";
}