#include "bus.h"

Bus::Bus() : Transporter()
{
    personArr = new Person[0];
    fare = 0;
}

Bus::Bus(Person* p, int s, int f) : Transporter()
{
    fare = f;
    size = s;
    personArr = new Person[size];
    for(int i=0;i<size;i++)
    {
        personArr[i]=p[i];
    }
}

Bus::Bus(const Bus& b) : Transporter()
{
    fare = b.fare;
    size = b.size;
    personArr = new Person[size];
    for(int i=0;i<size;i++)
    {
        personArr[i] = b.personArr[i];
    }
}

Person Bus::getPersonAt(int p)
{
    return personArr[p];
}

int Bus::getFare()
{
    return fare;
}

void Bus::setFare(int f)
{
    fare = f;
}

int Bus::getTotalFare()
{
    return fare*size;
}

void Bus::setSize(int s)
{
    size = s;
}

int Bus::getSize()
{
    return size;
}

void Bus::addPerson(Person p)
{
    int pos=0;
    size += 1;
    Person* temp = new Person[size];
    for(int i=0;i!=size-1 && personArr[i].getHeight()<p.getHeight();i++)
    {
        temp[i]=personArr[i];
        pos++;
    }
    temp[pos]=p;
    for(int i=pos+1;i<size;i++)
    {
        temp[i]=personArr[i-1];
    }
    delete[] personArr;
    personArr=temp;
}

void Bus::operator=(const Bus& b)
{
    fare = b.fare;
    size = b.size;
    delete[] personArr;
    personArr = new Person[size];
    for(int i=0;i<size;i++)
    {
        personArr[i] = b.personArr[i];
    }
}

Bus::~Bus()
{
    delete[] personArr;
}

void Bus::load(Person p)
{
    addPerson(p);
}

void Bus::unload(int p)
{
    Person* temp = new Person[size-1];
    for(int i=0;i<p;i++)
    {
        temp[i]=personArr[i];
    }
    for(int i=p+1;i<size;i++)
    {
        temp[i-1]=personArr[i];
    }
    size-=1;
    delete[] personArr;
    personArr = temp;
}

void Bus::empty()
{
    delete[] personArr;
    size = 0;
    personArr = new Person[0];
}

void Bus::move()
{
    cout<<"reaching next stop"<<endl;
}

bool Bus::isEmpty()
{
    return (size==0);
}

int Bus::getCount()
{
    return size;
}