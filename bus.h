#include "transporter.h"
#include "person.h"
#ifndef BUS_H
#define BUS_H
using namespace std;
//bus holds people
class Bus : public Transporter<Person>
{
    private:
    //properties
    Person* personArr;
    int size;
    int fare;

    public:
    //constructors
    Bus();
    Bus(Person*, int, int);
    Bus(const Bus&);

    //getters and setter
    Person getPersonAt(int);
    int getFare();
    void setFare(int);
    int getTotalFare();
    void setSize(int);
    int getSize();

    void addPerson(Person);//adds person into the correct spot based on height

    void operator=(const Bus&);//assignment operator
    
    //implemented virtual methods
    void load(Person) override;
    void unload(int) override;
    void empty() override;
    void move() override;
    bool isEmpty() override;
    int getCount() override;
    
    ~Bus();//destructor
};
#endif