#include <iostream>
using namespace std;

//This is structure
struct part
{
    int modelnum;
    int partnum;
    float cost;
};

int main()
{
    part part1;

    part1.modelnum = 6284;
    part1.partnum = 373;
    part1.cost = 217.55;

    cout << "Model " << part1.modelnum;
    cout << ",parts " << part1.partnum;
    cout << ",costs " << part1.cost << endl;
    return 0;
}