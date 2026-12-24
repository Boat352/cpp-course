/*
    Name: Supachok Suthamlert
    Lab No: 2
    Question No: 3
    file: menu.cpp
    Date: 24/12/69
*/
#include <iostream>
using namespace std;

int main() {
    const float PI{3.14159};
    int select;
    double radius, length, width, base, height, area;
    bool repeat{true};
    do{
        cout<<"1.Circle\n2.Rectangle\n3.Triangle\n0.Exit\n";
        cin>>select;

        switch (select){
            case 1:
                cout<<"Enter the radius of the circle: "<<endl;
                cin>>radius;
                area = PI*radius*radius;
                cout<<"The area of the circle with radius "<< radius <<"is "<<area<<endl;
                break;
            case 2:
                cout<<"Enter the length of the rectangle: "<<endl;
                cin>>length;
                cout<<"Enter the width of the rectangle: "<<endl;
                cin>>width;
                area = length*width;
                cout<<"The area of the rectangle with width "<< width <<" and length "<< length << " is "<< area<<endl;
                break;
            case 3:
                cout<<"Enter the base of the triangle: "<<endl;
                cin>>base;
                cout<<"Enter the height of the triangle: "<<endl;
                cin>>height;
                area = 0.5*base*height;
                cout<<"The area of the triangle with base "<< base <<" and height "<< height << " is "<< area<<endl;
                break;
            case 0:
                cout<<"Exiting the program."<<endl;
                repeat=false;
                break;
            default:
                cout<<"Invalid choice. Please try again."<<endl;
                break;

        }
    }
    while(repeat);
    return 0;
}