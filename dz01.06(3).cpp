#include "Pet.h"

int main() {
    Dog dog("Рекс", "коричневый, большой");
    Cat cat("Мурка", "белая, пушистая");
    Parrot parrot("Кеша", "зеленый, говорящий");
    Hamster hamster("Хома", "рыжий, маленький");

    Pet* pets[] = { &dog, &cat, &parrot, &hamster };

    for (Pet* p : pets) {
        p->Type();
        cout << " |";
        p->Show();
        cout << "Характеристики: " << p->GetCharacteristics();
        cout << "Звук: ";
        p->Sound();
        cout << endl;
    }
}