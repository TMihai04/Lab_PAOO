#include "Pets.hpp"
#include <iostream>
#include <utility>

namespace Animals {

// --- Dog Implementation ---
Dog::Dog(const std::string& name, int age, const std::string& tag, const std::string& breed)
    : Animal(name, age, tag), breed(breed) {}

Dog::Dog(const Dog& rhs)
    : Animal(rhs), breed(rhs.breed) {}

Dog::Dog(Dog&& rhs) noexcept
    : Animal(std::move(rhs)), breed(std::move(rhs.breed)) {}

Dog& Dog::operator=(const Dog& rhs) {
    Animal::operator=(rhs);
    breed = rhs.breed;
    return *this;
}

Dog& Dog::operator=(Dog&& rhs) noexcept {
    if (this != &rhs) {
        Animal::operator=(std::move(rhs));
        breed = std::move(rhs.breed);
    }
    return *this;
}

void Dog::makeSound() const {
    std::cout << getName() << " says: Woof! Woof!\n";
}

std::string Dog::getSpecies() const {
    return "Dog";
}

void Dog::describe() const {
    Animal::describe();
    
    std::cout << " | Breed: " << breed
              << (age < 2 ? " (Puppy)" : " (Adult)") << "\n";
}

// --- Cat Implementation ---
Cat::Cat(const std::string& name, int age, const std::string& tag, bool isIndoor)
    : Animal(name, age, tag), isIndoor(isIndoor) {}

Cat::Cat(const Cat& rhs)
    : Animal(rhs), isIndoor(rhs.isIndoor) {}

Cat::Cat(Cat&& rhs) noexcept
    : Animal(std::move(rhs)), isIndoor(rhs.isIndoor) {
    rhs.isIndoor = false;
}

Cat& Cat::operator=(const Cat& rhs) {
    Animal::operator=(rhs);
    isIndoor = rhs.isIndoor;
    return *this;
}

Cat& Cat::operator=(Cat&& rhs) noexcept {
    if (this != &rhs) {
        Animal::operator=(std::move(rhs));
        isIndoor = rhs.isIndoor;
        rhs.isIndoor = false;
    }
    return *this;
}

void Cat::makeSound() const {
    std::cout << getName() << " says: Meow!\n";
}

std::string Cat::getSpecies() const {
    return "Cat";
}

void Cat::describe() const {
    Animal::describe();
    std::cout << " | Lifestyle: " << (isIndoor ? "Indoor" : "Outdoor") << "\n";
}

}
