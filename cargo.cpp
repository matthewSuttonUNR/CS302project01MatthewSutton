#include "cargo.h"

Cargo::Cargo()
{
    type = "";
    weight = 0.0;
}

Cargo::Cargo(string t,double w)
{
    type = t;
    weight = w;
}

Cargo::Cargo(const Cargo& c)
{
    type = c.type;
    weight = c.weight;
}

void Cargo::setType(string t)
{
    type = t;
}

void Cargo::setWeight(double w)
{
    weight = w;
}

string Cargo::getType() const
{
    return type;
}

double Cargo::getWeight() const
{
    return weight;
}

Cargo& Cargo::operator=(const Cargo& c)
{
    type = c.type;
    weight = c.weight;
    return *this;
}