#include "train.h"

Train::Train() : Transporter()
{
    cargoArr = new Cargo[0];
    size = 0;
}

Train::Train(Cargo* c, int s) : Transporter()
{
    size = s;
    cargoArr = new Cargo[size];
    for(int i=0;i<size;i++)
    {
        cargoArr[i]=c[i];
    }
}

Train::Train(const Train& t) : Transporter()
{
    size = t.size;
    cargoArr = new Cargo[size];
    for(int i=0;i<size;i++)
    {
        cargoArr[i]=t.cargoArr[i];
    }
}

Cargo Train::getCargoAt(int p)
{
    return cargoArr[p];
}

double Train::getTotalWeight()
{
    double ret = 0.0;
    for(int i=0;i<size;i++)
    {
        ret += cargoArr[i].getWeight();
    }
    return ret;
}

void Train::setSize(int s)
{
    size = s;
}

int Train::getSize()
{
    return size;
}

void Train::addCargo(Cargo c)
{
    size+=1;
    Cargo* temp = new Cargo[size];
    for(int i=0;i<size-1;i++)
    {
        temp[i]=cargoArr[i];
    }
    temp[size-1]=c;
    delete[] cargoArr;
    cargoArr = temp;
}

void Train::operator=(const Train& t)
{
    size = t.size;
    delete[] cargoArr;
    cargoArr = new Cargo[size];
    for(int i=0;i<size;i++)
    {
        cargoArr[i]=t.cargoArr[i];
    }
}

Train::~Train()
{
    delete[] cargoArr;
}

void Train::load(Cargo c)
{
    addCargo(c);
}

void Train::unload(int p)
{
    Cargo* temp = new Cargo[size-1];
    for(int i=0;i<p;i++)
    {
        temp[i]=cargoArr[i];
    }
    for(int i=p+1;i<size;i++)
    {
        temp[i-1]=cargoArr[i];
    }
    size-=1;
    delete[] cargoArr;
    cargoArr = temp;
}

void Train::empty()
{
    delete[] cargoArr;
    size = 0;
    cargoArr = new Cargo[0];
}

void Train::move()
{
    cout<<"reaching next destination"<<endl;
}

bool Train::isEmpty()
{
    return (size==0);
}

int Train::getCount()
{
    return size;
}