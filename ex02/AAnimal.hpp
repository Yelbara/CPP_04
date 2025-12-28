#ifndef AANIMAL_HPP
#define AANIMAL_HPP
#include <iostream>
#include <string>

class AAnimal {
    
    protected:
        std::string type;
    public:
        AAnimal();
        // AAnimal(std::string type);
        AAnimal(const AAnimal& copy);
        AAnimal& operator =(const AAnimal& copy);
        virtual ~AAnimal();
        virtual void makeSound() const = 0;
        std::string getType(void) const;
};

// pure virtual function:
/*
        a virtual function that is set to 0 in the base class.
        when use him i don't need to implement function body  it in the base class. // but if implement not error complier but i don't use him
            // but if have virtual function is nasery to implement it in derived class
                Any concrete derived class must implement this function.
                Otherwise, the derived class is also abstract.
        and like tell this function is incomplete and me i make him in derived class.
                         ||   ||
        makes the class abstract, meaning you cannot instantiate objects of that class
            // abstract class:
                is a class that cannot be create object  because it contains at least one pure virtual function.
                and it exists only to be inherited from  + pointer + refernce  from him .

*/

#endif