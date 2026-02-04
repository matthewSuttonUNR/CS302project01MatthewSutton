#include "transporter.h"
#include "cargo.h"
#ifndef TRAIN_H
#define TRAIN_H
using namespace std;
//train holds cargo
class Train : public Transporter<Cargo>
{
    private:
    //properties
    Cargo* cargoArr;
    int size;

    public:
    //constructors
    Train();
    Train(Cargo*, int);
    Train(const Train&);

    //getters and setters
    Cargo getCargoAt(int);
    double getTotalWeight();
    void setSize(int);
    int getSize();

    void addCargo(Cargo);//adds cargo to end

    void operator=(const Train&);//assignment operator

    //implemented virtual methods
    void load(Cargo) override;
    void unload(int) override;
    void empty() override;
    void move() override;
    bool isEmpty() override;
    int getCount() override;
    
    ~Train();//destructor
};
#endif