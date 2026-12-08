#pragma once

#include "Animal.hpp"
#include <string>

// Reopening the namespace
namespace Animals {

// Subclass 1
class Dog : public Animal {
private:
    std::string breed;

public:
    Dog(const std::string& name, int age, const std::string& tag, const std::string& breed);
    ~Dog() override = default;

    Dog(const Dog& rhs);
    Dog(Dog&& rhs) noexcept;

    Dog& operator=(const Dog& rhs);
    Dog& operator=(Dog&& rhs) noexcept;

    void makeSound() const override;
    std::string getSpecies() const override;
    void describe() const override;
};

// Subclass 2
class Cat : public Animal {
private:
    bool isIndoor;

public:
    Cat(const std::string& name, int age, const std::string& tag, bool isIndoor);
    ~Cat() override = default;

    Cat(const Cat& rhs);
    Cat(Cat&& rhs) noexcept;

    Cat& operator=(const Cat& rhs);
    Cat& operator=(Cat&& rhs) noexcept;

    void makeSound() const override;
    std::string getSpecies() const override;
    void describe() const override;
};

}
