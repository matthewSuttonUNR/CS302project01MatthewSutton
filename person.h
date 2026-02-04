#include <iostream>
#ifndef PERSON_H
#define PERSON_H
using namespace std;
class Person 
{
    private:
    //properties
    string name;
    double height;

    public:
    //constructors
    Person();
    Person(string, double);
    Person(const Person&);

    //getters and setters
    void setName(string);
    void setHeight(double);
    string getName() const;
    double getHeight() const;

    Person& operator=(const Person&);//assignment operator
};
#endif