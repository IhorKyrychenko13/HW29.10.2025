#include <iostream>
#include <Windows.h>
using namespace std;
class Animal {
public:
    virtual void makeSound() const = 0; 
    virtual ~Animal() = default;       
};
namespace Animals {
    namespace Wild {
        class Wolf : public Animal {
        public:
            void makeSound() const override {
                cout << "Вовк: Аууу!" << endl;
            }
        };
        class Dog : public Animal {
        public:
            void makeSound() const override {
                cout << "Собака: Гав-гав!" << endl;
            }
        };
        class Lion : public Animal {
        public:
            void makeSound() const override {
                cout << "Лев: Рррр!" << endl;
            }
        };
    }
}
namespace Birds {
    class Bird : public Animal {
    public:
        void makeSound() const override {
            cout << "Птах: ..." << endl;
        }
    };
    namespace Domestic {
        class Chicken : public Bird {
        public:
            void makeSound() const override {
                cout << "Курка: Кудкудах!" << endl;
            }
        };
        class Duck : public Bird {
        public:
            void makeSound() const override {
                cout << "Качка: Кря-кря!" << endl;
            }
        };
        class Eagle : public Bird {
        public:
            void makeSound() const override {
                cout << "Орел: Крик орла!" << endl;
            }
        };
    }
}
int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);  
    Animal* animals[6];
    animals[0] = new Animals::Wild::Lion();
    animals[1] = new Animals::Wild::Wolf();
    animals[2] = new Animals::Wild::Dog();
    animals[3] = new Birds::Domestic::Chicken();
    animals[4] = new Birds::Domestic::Duck();
    animals[5] = new Birds::Domestic::Eagle();
    for (int i = 0; i < 6; i++) {
        animals[i]->makeSound();
    }
    for (int i = 0; i < 6; i++) {
        delete animals[i];
    }
}