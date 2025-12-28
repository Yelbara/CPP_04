#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal()
{
    this->type = "WrongCat";
    std::cout << "WrongCat constructor called" <<  std::endl;
}
WrongCat& WrongCat::operator=(const WrongCat& ref)
{
    this->type = ref.type;
    std::cout << type << " assignment operator called" <<  std::endl;
    return (*this);
}
WrongCat::WrongCat(const WrongCat& copy) : WrongAnimal(copy)
{
    std::cout << type << " copy constructor called" <<  std::endl;
    // *this = copy;
}
WrongCat::~WrongCat()
{
    std::cout << "WrongCat destructor called" << std::endl;
}
void    WrongCat::makeSound() const
{
    std::cout << "Meow Meow" << std::endl;
}