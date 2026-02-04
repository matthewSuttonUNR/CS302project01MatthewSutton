#include <iostream>
#include "train.h"
#include "bus.h"

// Include your class headers here.  Please use PascalCase for naming.

using namespace std;

int main()
{
    cout << "=== CS 302 Project 1: Transporters ===" << endl;
    cout << endl;

    // ------------------------------------------------------------
    // Create a Train and load it with Cargo
    // ------------------------------------------------------------

    cout << "Creating train..." << endl;

    // Create a train.
    Train t;

    // The train should be empty when first created.
    // Demonstrate this by outputting:
    //  - whether the train is empty
    //  - how many cargo items it currently holds
    if(t.isEmpty())
    cout<<"train is empty"<<endl;
    else
    cout<<"train is not empty"<<endl;
    cout<<"number of items: "<<t.getSize()<<endl;


    // Let's load our train!
    cout << "Loading cargo onto train..." << endl;

    // Create several Cargo objects.
    // Each cargo should have:
    //  - a type (string)
    //  - a weight (double)
    Cargo c1("potato",9.99);
    Cargo c2("tomato", 40.5);
    Cargo c3("cucumber", 26.7);


    // Load cargo onto the train.
    // After loading, the train should no longer be empty.
    t.load(c1);
    t.load(c2);
    t.load(c3);


    // Display the number of cargo items on the train.
    // Also display whether the train is empty.
    cout<<"number of items: "<<t.getSize()<<endl;
    if(t.isEmpty())
    cout<<"train is empty"<<endl;
    else
    cout<<"train is not empty"<<endl;


    // Output train-specific functionality.
    // For example:
    //  - total weight of all cargo
    //  - any other behavior unique to a train
    cout<<"total weight: "<<t.getTotalWeight()<<endl;


    // Demonstrate unloading one cargo item.
    // Then display the updated cargo count.
    cout<<"unloading one item..."<<endl;
    t.unload(0);
    cout<<"number of items: "<<t.getSize()<<endl;


    // Demonstrate moving the train.
    // The move function may output its own message.
    t.move();


    cout << endl;

    // ------------------------------------------------------------
    // Create a Bus and load it with People
    // ------------------------------------------------------------

    cout << "Creating bus..." << endl;

    // Create a bus.
    Bus b;

    // The bus should be empty when first created.
    // Demonstrate this with output.
    if(b.isEmpty())
    cout<<"bus is empty"<<endl;
    else
    cout<<"bus is not empty"<<endl;
    cout<<"number of items: "<<b.getSize()<<endl;


    // Set the fare for the bus.
    b.setFare(10);


    cout << "Loading passengers onto bus..." << endl;

    // Create several Person objects.
    // Each person should have:
    //  - a name
    //  - a height
    //
    // Intentionally create people in an order
    // that is NOT sorted by height.
    Person matthew("matthew", 5.9);
    Person nate("nate",8.3);
    Person sarah("sarah",2.3);


    // Load people onto the bus.
    // The bus should automatically keep passengers
    // sorted from shortest to tallest.
    b.load(matthew);
    b.load(nate);
    b.load(sarah);


    // Display the number of passengers on the bus.
    // Also display whether the bus is empty.
    cout<<"number of people: "<<b.getSize()<<endl;
    if(b.isEmpty())
    cout<<"bus is empty"<<endl;
    else
    cout<<"bus is not empty"<<endl;


    // Output bus-specific functionality.
    // For example:
    //  - total fare collected
    //  - any other behavior unique to a bus
    cout<<"fare collected: "<<b.getTotalFare()<<endl;
    for(int i=0;i<b.getSize();i++)
    {
        cout<<i+1<<". "<<b.getPersonAt(i).getName()<<"'s height: "<<b.getPersonAt(i).getHeight()<<endl;
    }


    // Demonstrate unloading one passenger.
    // Then display the updated passenger count.
    cout<<"unloading one passenger..."<<endl;
    b.unload(0);
    cout<<"number of passengers: "<<b.getSize()<<endl;


    // Demonstrate moving the bus.
    // The move function may output its own message.
    b.move();


    cout << endl;

    // ------------------------------------------------------------
    // Demonstrate emptying transporters
    // ------------------------------------------------------------

    cout << "Emptying train and bus..." << endl;

    // Empty the train.
    t.empty();

    // Empty the bus.
    b.empty();

    // Demonstrate that both transporters are now empty.
    // Output both:
    //  - empty status
    //  - item count
    if(t.isEmpty())
    cout<<"train is empty"<<endl;
    else
    cout<<"train is not empty"<<endl;
    if(b.isEmpty())
    cout<<"bus is empty"<<endl;
    else
    cout<<"bus is not empty"<<endl;
    cout<<"items in train: "<<t.getSize()<<endl;
    cout<<"people on bus: "<<b.getSize()<<endl;
    


    cout << endl;
    cout << "=== End of Program ===" << endl;

    return 0;
}
