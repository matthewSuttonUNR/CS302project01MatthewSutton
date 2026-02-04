#include <iostream>
#ifndef CARGO_H
#define CARGO_H
using namespace std;
class Cargo 
{
    private:
    //properties
    string type;
    double weight;

    public:
    //constructors
    Cargo();
    Cargo(string, double);
    Cargo(const Cargo&);

    //getters and setters
    void setType(string);
    void setWeight(double);
    string getType() const;
    double getWeight() const;

    Cargo& operator=(const Cargo&);//assignment operator
};
#endif