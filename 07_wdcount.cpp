#include <iostream>
#include <conio.h>
using namespace std;

enum itsaword
{
    NO,
    YES
};

int main()
{
    itsaword isWord = NO;

    char ch = 'a';
    int wordcount = 0;

    cout << "Enter a phrase:\n";
    do
    {
        ch = getche();
        if (ch == ' ' || ch == '\r')
        {
            if (isWord == YES)
            {
                wordcount++;
                isWord = NO;
            }
        }
        else if (isWord == NO)
        {
            isWord = YES;
        }

    } while (ch != '\r');

    cout << "\n---Word count is " << wordcount << "---\n";
    return 0;
}