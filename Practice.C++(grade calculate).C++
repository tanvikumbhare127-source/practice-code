#include <iostream>
using namespace std;

int main()
{
    int marks;

    cout << "===== STUDENT RESULT =====" << endl;
    cout << "Enter Your Marks: ";
    cin >> marks;

    if(marks >= 90 && marks <= 100)
        cout << "Grade A+";
    else if(marks >= 75)
        cout << "Grade A";
    else if(marks >= 60)
        cout << "Grade B";
    else if(marks >= 40)
        cout << "Grade C";
    else if(marks >= 0)
        cout << "Fail";
    else
        cout << "Invalid Marks";

    return 0;
}