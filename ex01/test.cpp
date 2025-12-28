#include <iostream>

class Animal {
public:
    int a = 10;
            // about function storage in memory
    // The function code ( hello()) is stored in the text segment of memory,
    // which contains all the compiled instructions of the program.
    // Each object does NOT store a copy of the function or its address.
    // When we call d->hello(), the compiler generates instructions that tell
    // the CPU where the function code is in the text segment.
    // The CPU uses this fixed address at runtime to execute the function.
    // Only the object's variables are stored in its memory (heap or stack),
    // not the function code itself.

    void hello() {
        std::cout << "Hello from Animal!" << std::endl;
    }
    Animal() {
        std::cout << "Animal constructor called" << std::endl;
    }
};


class Dog : public Animal {
    // a in animal is inherited here + is have address different from  a to dog
public:
    int a = 20; // a have address different from Animal::a 
    void hello() {
        std::cout << "Hello from Dog!" << std::endl;
    }
    /*
                // about function binding
        there are two types of binding :> compile time binding + run time binding
        1- compile time binding :> is static binding :> is happen in compile time
            example :> function overloading + operator overloading + non virtual function
        2- run time binding :> is dynamic binding :> is happen in run time
            example :> virtual function
        
    !!!   here is what happen in our code :

        1- for variable a :
            variable binding is always happen in compile time ( static binding )
            so when we access to a like d->a  compiler see is type Dog so print Dog::a
            but when we access to a like d->Animal::a compiler see is type Animal( here :> Animal::a) so print Animal::a
        2- for function hello() :
            function binding is happen in compile time ( static binding ) because hello() is non virtual function.
            i have two function in code or text segment hello() print hello from animal and hello() print hello from dog.
            compiler in compile time select any one use him about type to object dog or animal.
    */
};

int main() {
    Animal* d = new Dog();

    std::cout << "Dog::a  value: " << d->a << " at address " << &(d->a) << std::endl; // complier see is type d is  Animal*  so change to Animal::a
    // std::cout << "Animal::a value: " << d->Dog::a << " at address " << &(d->Animal::a) << std::endl; // error :> compiler see is type d is  Animal*  and Animal don't have dog 
    
    d->hello();

    // At compile time, the compiler binds this call to Animal::hello
    // because d is statically typed as Animal* (static binding).

    // At runtime, the CPU simply executes Animal::hello,
    // because the decision was already made at compile time.

    // The function code for Dog::hello() exists in the text (code) segment,
    // but it is never called here because the compiler did not select it.

    // d->Dog::hello(); // ERROR if d is Animal*
    // Reason: d is statically typed as Animal*,
    // so the compiler only allows access to members declared in Animal.
    // Even though the Dog part exists in memory at runtime,
    // the compiler prevents access to Dog-specific functions via an Animal pointer.
    // This is a compile-time restriction, not a runtime memory issue.


}


// about virtual function + dynamic binding
/*
    I have these two lines:
        Animal* d = new Dog();
        d->hello();
    
    Compiler:

    1- In the line Animal* d = new Dog();
        - First, the compiler checks that the code is correct → good.
        - Then, it generates instructions to allocate memory for Dog at runtime (heap).
        - The memory includes:
            + vptr (for virtual functions)
            + Animal part
            + Dog part
        - Initially, vptr does not have a meaningful value (undefined) before constructors run.

    2- In the line d->hello();
        - Compiler checks that 'hello()' exists in Animal → good.
        - If hello() is NOT virtual:
            * Compiler uses static binding.
            * It calls Animal::hello() directly.
            * The pointer type (Animal*) decides the function.
        - If hello() IS virtual:
            * Compiler does NOT select the function yet.
            * It generates an indirect call through the vptr.

    Runtime:

    1- For Animal* d = new Dog();
        - Allocate heap memory for Dog object (vptr + Animal + Dog)
        - Call Animal constructor:
            * Initialize Animal members
            * Set vptr to point to Animal vtable
        - Call Dog constructor:
            * Initialize Dog members
            * Overwrite vptr to point to Dog vtable

    2- For d->hello();
        - Follow vptr in Dog object
        - Look up hello() entry in Dog vtable
        - Find address of Dog::hello()
        - Jump to Dog::hello() and execute it
*/


/*
    Destruction in C++ (Normal vs Virtual Destructor):

    1️⃣ Normal Destructor (non-virtual): //looks at the type of the pointer (Animal*) at compile time.
        - Example: 
            class Animal { ~Animal() {...} };
            class Dog : public Animal { ~Dog() {...} };
            Animal* a = new Dog();
            delete a;

        - What happens:
            * 'a' is a pointer to Animal, but points to a Dog object in heap.
            * delete a; only calls Animal::~Animal()
            * Dog::~Dog() is NOT called
            * If Dog has dynamic memory or resources, they are NOT released -> memory/resource leak

        - Memory:
            Heap layout:
            +-----------------+
            | Animal members  |
            | Dog members     |
            +-----------------+
            - Compiler ignores Dog part during delete because destructor is not virtual
            - Only Base destructor runs

    2️⃣ Virtual Destructor:
        - Example:
            class Animal { virtual ~Animal() {...} };
            class Dog : public Animal { ~Dog() {...} };
            Animal* a = new Dog();
            delete a;

        - What happens:
            * Animal destructor is virtual → compiler adds vptr to object
            * vptr points to vtable for Dog (runtime)
            * delete a; uses vptr → Dog::~Dog() called first, then Animal::~Animal()
            * Proper cleanup of derived resources

        - Memory + vptr:
            Heap layout:
            +----------------------+
            | vptr -> Dog vtable   | 
            | Animal members       |
            | Dog members          |
            +----------------------+
            Dog vtable (text/code segment):
            [0] address of Dog::~Dog()
            [1] other virtual functions...
            - delete a follows vptr to find correct destructor at runtime

    3️⃣ Why use virtual destructor:
        - Always needed in a polymorphic base class
        - Ensures deleting derived objects through base pointer works safely
        - Maintains destruction chain: Derived → Base
        - Prevents memory/resource leaks

    4️⃣ Summary:
        - Normal destructor: Base only, unsafe for polymorphism
        - Virtual destructor: Derived + Base, safe for polymorphism
        - vptr + vtable mechanism allows runtime selection of correct destructor
*/
