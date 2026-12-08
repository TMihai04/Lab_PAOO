#include <iostream>
#include <utility>
#include <vector>
#include "Animal.hpp"
#include "Pets.hpp"

int main() {
    std::cout << "=== 1. Namespaces (3 ways to access members) ===\n";
    // Explicit scope resolution (::)
    Animals::Dog dog1("Rex", 4, "TAG-101", "German Shepherd");

    // Single-declaration using class name
    using Animals::Cat;
    Cat cat1("Luna", 2, "TAG-202", true);

    std::cout << dog1 << "\n";
    std::cout << cat1 << "\n\n";

    std::cout << "=== 2. Abstract Classes, Interfaces & Polymorphism ===\n";
    // Cannot instantiate interface or abstract base class directly:
    // Animals::IAnimal rawInterface; // Error: abstract class
    // Animals::Animal rawAnimal("X", 1, "T"); // Error: abstract class

    // Late binding through base class pointers (Animal*)
    std::vector<Animals::Animal*> shelter = { &dog1, &cat1 };
    for (const Animals::Animal* animalPtr : shelter) {
        // Call to overriden viertual and pure virtual methods
        animalPtr->describe();
        animalPtr->makeSound();
    }

    // Polymorphism through the interface pointer (IAnimal*)
    Animals::IAnimal* ifacePtr = &cat1;
    std::cout << "Via IAnimal* interface -> Species: " << ifacePtr->getSpecies() << " | ";
    ifacePtr->makeSound();
    std::cout << "\n";

    std::cout << "=== 3. Operator Overloading (Copy & Move Assignment, +=, <<) ===\n";
    {
        // Block-scoped 'using namespace'
        using namespace Animals;

        // Member operator+=
        dog1 += 1;
        std::cout << "After dog1 += 1: " << dog1 << "\n";

        // Copy assignment operator=
        Dog dog2("Buddy", 1, "TAG-999", "Beagle");
        dog2 = dog1;
        std::cout << "dog2 after copy assignment (dog2 = dog1): " << dog2 << "\n";

        // Move assignment operator=
        Cat cat2("Milo", 5, "TAG-303", false);
        cat2 = std::move(cat1);
        std::cout << "cat2 after move assignment (cat2 = std::move(cat1)): " << cat2 << "\n";
        std::cout << "cat1 after being moved from: " << cat1 << "\n";
    }

    return 0;
}
