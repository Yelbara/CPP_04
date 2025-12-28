#include "AAnimal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"


int main()
{
    const AAnimal* j = new Dog();
    const AAnimal* i = new Cat();
    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;
    j->makeSound();
    i->makeSound();
    // Animal a; // This line will cause a compilation error because Animal is now an abstract class
    delete j;//should not create a leak
    delete i;
    
}