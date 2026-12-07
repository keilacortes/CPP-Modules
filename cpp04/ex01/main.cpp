#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

#include <iostream>

int main()
{
    Dog originalDog;
    originalDog.getBrain()->ideas[0] = "find a bone";

    Dog copiedDog(originalDog);

    std::cout << "Dog copy - same Brain: "
              << (copiedDog.getBrain() == originalDog.getBrain()
                      ? "SHALLOW COPY"
                      : "DEEP COPY")
              << std::endl;

    copiedDog.getBrain()->ideas[0] = "chase a ball";
    std::cout << "Original dog idea: " << originalDog.getBrain()->ideas[0] << std::endl;
    std::cout << "Copied dog idea: "   << copiedDog.getBrain()->ideas[0]   << std::endl;

    Dog assignedDog;
    assignedDog = originalDog;

    std::cout << "Dog assignment - same Brain: "
              << (assignedDog.getBrain() == originalDog.getBrain()
                      ? "SHALLOW COPY"
                      : "DEEP COPY")
              << std::endl;

    assignedDog.getBrain()->ideas[0] = "guard the house";
    std::cout << "Original dog idea after assignment test: "
              << originalDog.getBrain()->ideas[0] << std::endl;
    std::cout << "Assigned dog idea: " << assignedDog.getBrain()->ideas[0] << std::endl;

    Cat originalCat;
    originalCat.getBrain()->ideas[0] = "watch the birds";

    Cat copiedCat(originalCat);

    std::cout << "Cat copy - same Brain: "
              << (copiedCat.getBrain() == originalCat.getBrain()
                      ? "SHALLOW COPY"
                      : "DEEP COPY")
              << std::endl;

    copiedCat.getBrain()->ideas[0] = "sleep in the sun";
    std::cout << "Original cat idea: " << originalCat.getBrain()->ideas[0] << std::endl;
    std::cout << "Copied cat idea: " << copiedCat.getBrain()->ideas[0] << std::endl;

    Cat assignedCat;
    assignedCat = originalCat;

    std::cout << "Cat assignment - same Brain: "
              << (assignedCat.getBrain() == originalCat.getBrain()
                      ? "SHALLOW COPY"
                      : "DEEP COPY")
              << std::endl;

    assignedCat.getBrain()->ideas[0] = "climb the curtains";
    std::cout << "Original cat idea after assignment test: "
              << originalCat.getBrain()->ideas[0] << std::endl;
    std::cout << "Assigned cat idea: " << assignedCat.getBrain()->ideas[0] << std::endl;

    const Animal *animals[4];
    animals[0] = new Dog();
    animals[1] = new Dog();
    animals[2] = new Cat();
    animals[3] = new Cat();

    std::cout << "\nPolymorphic animal array:" << std::endl;
    for (int i = 0; i < 4; ++i)
    {
        std::cout << animals[i]->getType() << ": ";
        animals[i]->makeSound();
    }

    std::cout << "\nDeleting animals:" << std::endl;
    for (int i = 0; i < 4; ++i)
        delete animals[i];

    return 0;
}
