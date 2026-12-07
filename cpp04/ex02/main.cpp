#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

#include <iostream>

int main()
{
    // Animal animal;             // Não compila: Animal é abstrata.
    // Animal *animal = new Animal(); // Não compila: não pode instanciá-la.

    const Animal *animals[4];

    animals[0] = new Dog();
    animals[1] = new Cat();
    animals[2] = new Dog();
    animals[3] = new Cat();

    std::cout << "Animals used through Animal pointers:" << std::endl;

    for (int i = 0; i < 4; ++i)
    {
        std::cout << animals[i]->getType() << ": ";
        animals[i]->makeSound();
    }

    Dog originalDog;
    originalDog.getBrain()->ideas[0] = "find a bone";

    Dog copiedDog(originalDog);
    copiedDog.getBrain()->ideas[0] = "chase a ball";

    std::cout << "\nDeep copy test:" << std::endl;
    std::cout << "Original dog: " << originalDog.getBrain()->ideas[0] << std::endl;
    std::cout << "Copied dog: " << copiedDog.getBrain()->ideas[0] << std::endl;

    std::cout << "\nDeleting animals:" << std::endl;

    for (int i = 0; i < 4; ++i)
        delete animals[i];

    return 0;
}
