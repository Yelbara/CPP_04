#include "Dog.hpp"

Dog::Dog()
{
    this->brain = new Brain();
    this->type = "Dog";
    std::cout << "Dog constructor called" <<  std::endl;
}

Dog& Dog::operator=(const Dog& ref)
{
    this->type = ref.type;
    delete this->brain;
    this->brain = new Brain(*ref.brain);
    /*
        this->brain = new Brain();
        *this->type = *ref.type;
    */
    std::cout << type << " assignment operator called" <<  std::endl;
    return (*this);
}

Dog::Dog(const Dog& copy) : AAnimal(copy)
{
    std::cout << type << " copy constructor called" <<  std::endl;
    this->brain = new Brain(*copy.brain);
}

Dog::~Dog()
{
    delete this->brain;
    std::cout << "Dog destructor called" << std::endl;
}

void    Dog::makeSound() const
{
    std::cout << "Brak Brak" << std::endl;
}
