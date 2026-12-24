/*
    Name: Supachok Suthamlert
    Lab No: 2
    Question No: 4
    file: menu-with-function.cpp
    Date: 24/12/69
*/
/*
    Hint: stoi() for converting string to int, stod() for converting string to double
    stoi() is similar to int() in Python.
    stod() is similar to float() in Python.
*/
#include <iostream>
#include <string>
using namespace std;
//function declarations
string input(string prompt); 
float areaCircle(double radius);
float areaRectangle(double length, double width);
float areaTriangle(double base, double height);
const float PI{3.14159};

int main() {
    int select;
    double radius, length, width, base, height, area;
    while (true){
        select=stoi(input("1.Circle\n2.Rectangle\n3.Triangle\n0.Exit\n"));

        switch (select){
            case 1:
                cout<<"Enter the radius of the circle: "<<endl;
                cin>>radius;
                area=areaCircle(radius);
                cout<<"The area of the circle with radius "<< radius <<"is "<<area<<endl;
                break;
            case 2:
                cout<<"Enter the length of the rectangle: "<<endl;
                cin>>length;
                cout<<"Enter the width of the rectangle: "<<endl;
                cin>>width;
                area = areaRectangle(length,width);
                cout<<"The area of the rectangle with width "<< width <<" and length "<< length << " is "<< area<<endl;
                break;
            case 3:
                cout<<"Enter the base of the triangle: "<<endl;
                cin>>base;
                cout<<"Enter the height of the triangle: "<<endl;
                cin>>height;
                area = areaTriangle(base,height);
                cout<<"The area of the triangle with base "<< base <<" and height "<< height << " is "<< area<<endl;
                break;
            case 0:
                cout<<"Exiting the program."<<endl;
                break;
            default:
                cout<<"Invalid choice. Please try again."<<endl;
                break;

        }
    }
    return 0;
}
string input(string prompt) {
        string value;
        cout << prompt;
        getline(cin, value); // Get the input from the user as a string
        return value;
}
float areaCircle(double radius) {
    return radius*radius*PI; 
}
float areaRectangle(double length, double width) {
    return length*width;
    
}
float areaTriangle(double base, double height) {
    return base*height*0.5;
}