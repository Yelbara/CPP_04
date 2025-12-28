#include "Dog.hpp"

Dog::Dog()
{   
    // this->setType("Dog");   //         :> this is i insilaze him when use constructer Animal not diffulte this :>  Animal("Dog") 
    // std::cout << this->getType() << " constructor called" <<  std::endl; //          this is i print him when use constructer Animal not diffulte this :>  Animal("Dog") 
    this->type = "Dog";
    std::cout << "Dog constructor called" <<  std::endl;
}

Dog& Dog::operator=(const Dog& ref)
{
    this->type = ref.type;
    std::cout << type << " assignment operator called" <<  std::endl;
    return (*this);
}

Dog::Dog(const Dog& copy) : Animal(copy)
{
    std::cout << type << " copy constructor called" <<  std::endl;
    // *this = copy;
}

Dog::~Dog()
{
    std::cout << "Dog destructor called" << std::endl;
}

void    Dog::makeSound() const
{
    std::cout << "Brak Brak" << std::endl;
}
