// Break ,Continue and Goto statements in C/C++ are used to alter the flow of control in loops and switch statements.
// Break statement is used to terminate the loop or switch statement.
// Continue statement is used to skip the current iteration of the loop and move to the next iteration.
// Goto statement is used to transfer control to a labeled statement.
#include <iostream>
using namespace std;
int main()
{
    // Break statement
    cout << "Break statement" << endl;
    for (int i = 1; i <= 10; i++)
    {
        if (i == 5)
        {
            break; // exit the loop when i is 5
        }
        cout << i << endl;
    }
    // Continue statement
    cout << "Continue statement" << endl;
    for (int j = 1; j <= 10; j++)
    {
        if (j == 5)
        {
            continue; // skip the iteration when j is 5
        }
        cout << j << endl;
    }
    // Goto statement
    cout << "Goto statement" << endl;
    cout << "Before jump\n";
    goto skip; // jump to the label “skip”

    cout << "This will be skipped\n"; // this line will be skipped

skip: // label
    cout << "After jump\n";
    return 0;
}
