#include <iostream>

using namespace std;


class Vehical 
{
    public:
        Vehical()
        {
            cout << "This is a Vehical" << endl;
        }
};

class Car : public Vehical
{
    public:
        car()
            {
                cout << "This Vehical is car" << endl;
            }
};

int main() 
{
    Car obj;
    obj.car();
    return 0;
}