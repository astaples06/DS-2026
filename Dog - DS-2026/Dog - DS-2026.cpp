// Abigail Staples
// Jan. 15, 2026
// Simple program to practice pushing to github via VS

#include <iostream>
using namespace std;

class Dog
{
    // Creates private variables for the Dog class
private:
    string name = "";
    int age = 0;
    string breed = "";

    // Creates public varaibles for the Dog class
public:
    void setName(string);
    void setAge(int);
    void setBreed(string);
    string getName() const;
    int getAge() const;
    string getBreed() const;
    void bark();
};

// Setter Functions
    // Reinitializes the name variable
void Dog::setName(string name)
{
    name = name;
}
// Reinitializes the age variable
void Dog::setAge(int age)
{
    age = age;
}

// Reinitializes the breed variable
void Dog::setBreed(string breed)
{
    breed = breed;
}

// Getter functions
    // Returns the name variable
string Dog::getName() const
{
    return name;
}

// Returns the age variable
int Dog::getAge() const
{
    return age;
}

// Returns the breed variable
string Dog::getBreed() const
{
    return breed;
}

// Bark function
void Dog::bark()
{
    cout << "Woof! Woof!" << endl;
}

int main()
{
    // Creates new object of Dog (d)
    Dog d;

    // New variables to be used in the intializing process
    string name;
    int age;
    string breed;

    // User input for dog information
    cout << "Please input the name, age, and breed of your dog:\n Name: " << endl;
    cin >> name;
    cout << "\nAge: " << endl;
    cin >> age;
    cout << "\nBreed: " << endl;
    cin >> breed;

    // Sets the variables to the user input
    d.setName(name);
    d.setAge(age);
    d.setBreed(breed);

    // Outputs the information with the getter functions
    cout << "Name: " << d.getName() << "\nAge: " << d.getAge() << "\nBreed: " << d.getBreed() << endl;

    // Calls the bark function
    d.bark();
}
