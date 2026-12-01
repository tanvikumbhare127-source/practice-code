#include <iostream>
using namespace std;

int main()
{
    int choice;

    cout << "===== ROBOT CONTROL SYSTEM =====" << endl;
    cout << "1. Move Forward" << endl;
    cout << "2. Move Backward" << endl;
    cout << "3. Turn Left" << endl;
    cout << "4. Turn Right" << endl;
    cout << "5. Stop Robot" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    switch(choice)
    {
        case 1: cout << "Robot Moving Forward"; break;
        case 2: cout << "Robot Moving Backward"; break;
        case 3: cout << "Robot Turning Left"; break;
        case 4: cout << "Robot Turning Right"; break;
        case 5: cout << "Robot Stopped"; break;
        default: cout << "Invalid Choice";
    }

    return 0;
}