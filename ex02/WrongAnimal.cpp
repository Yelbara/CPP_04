#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : type("WrongAnimal")
{
    std::cout <<  "WrongAnimal default constructor called"  <<  std::endl;
}

WrongAnimal::WrongAnimal(std::string type) : type(type)
{
    std::cout <<  "WrongAnimal default constructor called"  <<  std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal& copy)
{
    std::cout << "WrongAnimal copy constructor called" <<  std::endl;
    *this = copy;
}

WrongAnimal& WrongAnimal::operator =(const WrongAnimal& copy)
{
    std::cout <<  "WrongAnimal assignment operator called" <<  std::endl;
    this->type = copy.type;
    return *this;
}

WrongAnimal::~WrongAnimal()
{
    std::cout << "WrongAnimal destructor called" << std::endl;
}

void WrongAnimal::makeSound() const
{
    std::cout << "WrongAnimal don't have sound" << std::endl;
}

std::string WrongAnimal::getType(void) const
{
    return(type);
}
