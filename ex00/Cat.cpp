#include "Cat.hpp"

Cat::Cat()
{
    this->type = "Cat";
    std::cout << type << " constructor called" << std::endl;
}

Cat& Cat::operator=(const Cat& ref)
{
    this->type = ref.type;
    std::cout << type << " assignment operator called" <<  std::endl;
    return (*this);
}

Cat::Cat(const Cat& copy) : Animal(copy)
{
    std::cout << type << " copy constructor called" <<  std::endl;
    // *this = copy;
}

Cat::~Cat()
{
    std::cout << type << " destructor called" << std::endl;
}

void    Cat::makeSound() const
{
    std::cout << "meow meow" << std::endl;
}
