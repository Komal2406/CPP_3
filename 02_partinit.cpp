#include <iostream>
using namespace std;

//In this another structure called part
struct part
{
    int modelnum;
    int partnum;
    float cost;
};

int main()
{
    part part1 = {6284, 373, 217.55}; // Initialize variable
    part part2;

    cout << "Model " << part1.modelnum;
    cout << ",parts " << part1.partnum;
    cout << ",costs " << part1.cost << endl;
    part2 = part1; // Assign 1st variable to 2nd

    cout << "Model " << part2.modelnum;
    cout << ",parts " << part2.partnum;
    cout << ",costs " << part2.cost << endl;
    return 0;
}
