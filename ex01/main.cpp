#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"


int main()
{
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    delete j;//should not create a leak
    delete i;
// version with pointer to animal
    Animal* array[4] ={new Dog(), new Cat(), new Dog(), new Cat()};
    std::cout << "------------------" << std::endl;
    for (int i = 0; i < 4; i++)
        delete array[i];
    return 0;
    
}


//verison with animal object
            // Animal d = Dog();
            /*
                d is animal object.
                have also party to animal inside him.
                create temporary dog object and copy him to d.
                when finish this line the temporary dog object will be deleted
                but d will stay because he is animal object.
            +
                i don't need  delete any things   beacuse d is in stack memory not in heap memory call destructor automaticly called when out of scope
                // d.makeSound(); i have virtual function but don't work me i have also animal and data inside him is copy to party to animal
                    don't work virtual function.
                    because d is animal object not pointer or reference to animal.
                    have also animal part inside him.
                    when copy dog to d only animal part will be copied.
            */
// version with pointer to animal
            // Animal *p = new Dog();
                /*
                    p is pointer to animal.
                    create dog object and copy his address to p.
                */
           /*
           // delete p;
                if don't use virtual destructor in animal class
                when delete p only animal destructor will be called
                and dog destructor won't be called
                because p is pointer to animal.
                so dog part inside p will create memory leak.
            */
    // Dog *dog1 = new Dog();
    // std::cout << "------------------" << std::endl;
    // delete dog1;
