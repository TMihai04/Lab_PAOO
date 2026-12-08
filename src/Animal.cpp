#include "Animal.hpp"
#include <utility>

namespace Animals {

Animal::Animal(const std::string& name, int age, const std::string& tag)
    : name(name), collarTag(new std::string(tag)), age(age) {}

Animal::~Animal() {
    delete collarTag;
}

Animal::Animal(const Animal& rhs)
    : name(rhs.name),
      collarTag(rhs.collarTag ? new std::string(*rhs.collarTag) : nullptr),
      age(rhs.age) {}

Animal::Animal(Animal&& rhs) noexcept
    : name(std::move(rhs.name)),
      collarTag(rhs.collarTag),
      age(rhs.age) {
    rhs.collarTag = nullptr;
    rhs.age = 0;
}

// Copy Assignment Operator
Animal& Animal::operator=(const Animal& rhs) {
    std::string* newTag = rhs.collarTag ? new std::string(*rhs.collarTag) : nullptr;
    delete collarTag;
    collarTag = newTag;

    name = rhs.name;
    age = rhs.age;
    return *this;
}

// Move Assignment Operator
Animal& Animal::operator=(Animal&& rhs) noexcept {
    if (this != &rhs) {
        delete collarTag;
        collarTag = rhs.collarTag;
        rhs.collarTag = nullptr;

        name = std::move(rhs.name);
        age = rhs.age;
        rhs.age = 0;
    }
    return *this;
}

Animal& Animal::operator+=(int years) {
    age += years;
    return *this;
}

std::ostream& operator<<(std::ostream& os, const Animal& animal) {
    os << animal.getSpecies() << " { name: \"" << animal.name
       << "\", age: " << animal.age
       << ", tag: \"" << animal.getCollarTag() << "\" }";
    return os;
}

void Animal::describe() const {
    std::cout << "[" << getSpecies() << "] " << name
              << ", age " << age
              << " (Tag: " << getCollarTag() << ")";
}

}
