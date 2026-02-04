#include "person.h"

Person::Person()
{
    name = "";
    height = 0.0;
}

Person::Person(string n, double h)
{
    name = n;
    height = h;
}

Person::Person(const Person& p)
{
    name = p.name;
    height = p.height;
}

void Person::setName(string n)
{
    name = n;
}

void Person::setHeight(double h)
{
    height = h;
}

string Person::getName() const
{
    return name;
}

double Person::getHeight() const
{
    return height;
}

Person& Person::operator=(const Person& p)
{
    name = p.name;
    height = p.height;
    return *this;
}