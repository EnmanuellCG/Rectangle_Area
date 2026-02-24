/*
    Name: Enmanuel Cabrera

    Title: Rectangle Area

                            | Description |
     By creating function that get the input of rectangle length Width, and then a function called getArea is
     call that return's the area of the rectangle, then a function called display is call to show the parameters
     that were inputed and the resultant area
*/

#include <iostream>
#include <iomanip>

using namespace std;

//---| Style Functions |---
void space(string);
void inspace(string);

//---| Input Functions |---
double getLength();
double getWidth();

//---| Verifier Functions |---
bool positive(double); // Return true if input is >= 0

//---| Assembler Functions |---
double getArea(double, double);
void display(double, double, double);

// -----------------------| MAIN |-----------------------
int main()
{
    double length, width, area;
    cout << R"key(
  _____           _                    _
 |  __ \         | |                  | |          /\
 | |__) |___  ___| |_ __ _ _ __   __ _| | ___     /  \   _ __ ___  __ _
 |  _  // _ \/ __| __/ _` | '_ \ / _` | |/ _ \   / /\ \ | '__/ _ \/ _` |
 | | \ \  __/ (__| || (_| | | | | (_| | |  __/  / ____ \| | |  __/ (_| |
 |_|  \_\___|\___|\__\__,_|_| |_|\__, |_|\___| /_/    \_\_|  \___|\__,_|
                                  __/ |
)key";

space("Welcome To the RECTANGLE AREA CALCULATOR!");

length = getLength();

width = getWidth();

area = getArea(width, length);

display(area, width, length);

}
// -----------------------| MAIN END|-----------------------

// -----------------------| Style Functions |-----------------------
void space(string text)
{
    cout << "\n" << setw(5) << "" << text << "\n";
}
void inspace(string text)
{
    cout << "\n" << setw(5) << "" << text << "\n"
         << " > ";
}


// -----------------------| verifier Functions |-----------------------
bool positive(double number)
{
    bool positiveNumber;

    if(number >= 0)
    {
        positiveNumber = true;
        return positiveNumber;
    }
    else
    {
        space("--->| Wrong Input the number should be equal or greater than 0! | \n");
        positiveNumber = false;
        return positiveNumber;
    }

// -----------------------| Input Functions |-----------------------
}
double getLength()
{
    double length;
    while(true)
    {
        inspace("What is the Length of the rectangle?");
        cin >> length;
        cout << "\n";

        if(positive(length)) break;
    }

    return length;
}
double getWidth()
{
    double width;
    while(true)
    {
        inspace("What is the Width of the rectangle?");
        cin >> width;
        cout << "\n";

        if(positive(width)) break;
    }
    return width;
}

// -----------------------| Assembler Functions |-----------------------
double getArea(double width, double length)
{
    return width * length;
}
void display(double area, double width, double length)
{
    cout << fixed << setprecision(2);
    cout << "\n\n" << setw(5) << "" << setw(15) << " - | LENGTH | = " << setw(6)<< length << " \n";
    cout << "\n"   << setw(5) << "" << setw(15) << " - |  WIDTH | = " << setw(6)<< width  <<  "\n";
    cout << "\n"   << setw(5) << "" << setw(15) << " - |   AREA | = " << setw(6)<< area   <<"\n\n";
}
