#include <iostream>
using namespace std;

struct Distance
{
    int feet;
    float inches;
};

int main()
{
    Distance d1, d3;
    Distance d2 = {11, 6.23};

    cout << "\nEnter feet: ";
    cin >> d1.feet;
    cout << "Enter inches: ";
    cin >> d1.inches;

    d3.inches = d1.inches + d2.inches;  // Add inches
    d3.feet = 0;
    if (d3.inches >= 12)    // if  total excceeds by 12
    {                       //then decrease inc by 12
        d3.inches -= 12.0;  //and
        d3.feet++;          //increase feet by 1
    }
    d3.feet += d1.feet + d2.feet;  //add feet
    cout << d1.feet << "\'-" << d1.inches << "\"+";  // display length
    cout << d2.feet << "\'-" << d2.inches << "\"=";

    cout << d3.feet << "\'-" << d3.inches << "\"\n";
    return 0;
}