#include "AAnimal.hpp"

AAnimal::AAnimal() : type("Animal")
{
    std::cout <<  "AAnimal default constructor called"  <<  std::endl;
}

AAnimal::AAnimal(const AAnimal& copy)
{
    std::cout << "Animal copy constructor called" <<  std::endl;
    *this = copy;
}

AAnimal& AAnimal::operator =(const AAnimal& copy)
{
    std::cout <<  "AAnimal assignment operator called" <<  std::endl;
    this->type = copy.type;
    return *this;
}

AAnimal::~AAnimal()
{
    std::cout << "AAnimal destructor called" << std::endl;
}

std::string AAnimal::getType(void) const
{
    return(type);
}