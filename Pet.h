#ifndef PET_H
#define PET_H

#include <iostream>
#include <string>
using namespace std;

//базовый класс
class Pet {
protected:
    string name;
    string characteristics;  //характеристики
public:
    Pet(const string& n, const string& chars);
    virtual ~Pet();

    virtual void Sound() const = 0;
    virtual void Show() const;
    virtual void Type() const = 0;   
    string GetCharacteristics() const;
};

//Собака
class Dog : public Pet {
public:
    Dog(const string& n, const string& chars);
    void Sound() const override;
    void Type() const override;
};

//Кошка
class Cat : public Pet {
public:
    Cat(const string& n, const string& chars);
    void Sound() const override;
    void Type() const override;
};

//Попугай
class Parrot : public Pet {
public:
    Parrot(const string& n, const string& chars);
    void Sound() const override;
    void Type() const override;
};

// Хомяк
class Hamster : public Pet {
public:
    Hamster(const string& n, const string& chars);
    void Sound() const override;
    void Type() const override;
};

#endif