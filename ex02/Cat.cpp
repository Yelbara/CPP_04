#include "Cat.hpp"

Cat::Cat()
{
    this->brain = new Brain();
    this->type = "Cat";
    std::cout << type << " constructor called" << std::endl;
}

Cat& Cat::operator=(const Cat& ref)
{
    this->type = ref.type;
    delete this->brain;
    this->brain = new Brain(*ref.brain);
    std::cout << type << " assignment operator called" <<  std::endl;
    return (*this);
}

Cat::Cat(const Cat& copy) : AAnimal(copy)
{
    std::cout << type << " copy constructor called" <<  std::endl;
    this->brain = new Brain(*copy.brain);
}

Cat::~Cat()
{
    delete this->brain;
    std::cout << type << " destructor called" << std::endl;
}

void    Cat::makeSound() const
{
    std::cout << "meow meow" << std::endl;
}
