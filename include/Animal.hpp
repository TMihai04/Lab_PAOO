#pragma once

#include <iostream>
#include <string>

namespace Animals {

// Interface: abstract base class and a virtual destructor for safe deletion.
class IAnimal {
public:
    virtual void makeSound() const = 0;
    virtual std::string getSpecies() const = 0;
    virtual ~IAnimal() = default;
};

// Abstract Base Class: implements part of IAnimal
class Animal : public IAnimal {
private:
    std::string name;
    std::string* collarTag;

protected:
    int age;

public:
    Animal(const std::string& name, int age, const std::string& tag);
    virtual ~Animal();

    // Copy and Move constructors
    Animal(const Animal& rhs);
    Animal(Animal&& rhs) noexcept;

    // Copy & Move Assignment Operators
    Animal& operator=(const Animal& rhs);
    Animal& operator=(Animal&& rhs) noexcept;

    // Additional member operator overload
    Animal& operator+=(int years);

    // Friend free operator overload
    // std::ostream allows for direct printing of object
    friend std::ostream& operator<<(std::ostream& os, const Animal& animal);

    virtual void describe() const;

    // Pure virtual function to make class abstract
    void makeSound() const override = 0;

    std::string getName() const { return name; }
    std::string getCollarTag() const { return collarTag ? *collarTag : "[no tag]"; }
};

}
