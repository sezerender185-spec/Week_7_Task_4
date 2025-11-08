#include <iostream>
struct Person {
    std::string name;
    int age;
    char initial;
};
void displayPerson(Person p) {
    std::cout << " Name: " << p.name << std::endl;
    std::cout << " Age: " << p.age << std::endl;
    std::cout << " Initial: " << p.initial << std::endl;
}
int main()
{
    Person p;

    p.name = "Andrea ";
    p.age = 32;
    p.initial = 'W';

    displayPerson(p);
    return 0;
}

