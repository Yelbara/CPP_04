#include "Animal.hpp"

Animal::Animal() : type("Animal")
{
    std::cout <<  "Animal default constructor called"  <<  std::endl;
}

// Animal::Animal(std::string type) : type(type)
// {
//     std::cout << type << " constructor called" << std::endl;
// }

Animal::Animal(const Animal& copy)
{
    std::cout << "Animal copy constructor called" <<  std::endl;
    *this = copy;
}

Animal& Animal::operator =(const Animal& copy)
{
    std::cout <<  "Animal assignment operator called" <<  std::endl;
    this->type = copy.type;
    return *this;
}

Animal::~Animal()
{
    std::cout << "Animal destructor called" << std::endl;
}


void Animal::makeSound() const
{
    std::cout << "Animal Don't have sound" << std::endl;
}

std::string Animal::getType(void) const
{
    return(type);
}