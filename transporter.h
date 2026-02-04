#ifndef TRANSPORTER_H
#define TRANSPORTER_H
#include <iostream>
using namespace std;
template <typename T>
class Transporter
{
    protected:
    //virtual methods to be implemented in child classes
    virtual void load(T) = 0;
    virtual void unload(int) = 0;
    virtual void empty() = 0;
    virtual void move() = 0;
    virtual bool isEmpty() = 0;
    virtual int getCount() = 0;
};
#endif