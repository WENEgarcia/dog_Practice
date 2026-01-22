// Name: Edwin Gonzalez
// Date: 1/20/2026
// Program: Dog class

#include <iostream>
#include <string>
using namespace std;

class Dog {
private:
    string name;
    int age;
    string breed;

public:
    // Setters
    void setName(string dname) {
        name = dname;
    }

    void setAge(int dage) {
        age = dage;
    }

    void setBreed(string dbreed) {
        breed = dbreed;
    }

    // Getters
    string getName() {
        return name;
    }

    int getAge() {
        return age;
    }

    string getBreed() {
        return breed;
    }

    // wish it stoped barking
    void bark() {
        cout << "WOOF! WOOF!" << endl;
    }
};

int main() {
    Dog dog1;

    string name, breed;
    int age;

    cout << "Enter dog's name: ";
    cin >> name;
    cout << "Enter dog's age: ";
    cin >> age;
    cout << "Enter dog's breed: ";
    cin >> breed;

    // setters
    dog1.setName(name);
    dog1.setAge(age + 1); //Modified
    dog1.setBreed(breed);

    // display
    cout << "==== Dog Type ====" << endl;
    cout << "Name: " << dog1.getName() << endl;
    cout << "Age: " << dog1.getAge() << endl;
    cout << "Breed: " << dog1.getBreed() << endl;
    cout << "=================="; //Push, made it look better

    // WOOF WOOF
    dog1.bark();

    return 0;
}

