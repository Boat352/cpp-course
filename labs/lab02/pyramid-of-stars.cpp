#include <iostream>
using namespace std;
/*
    Name: Supachok Suthamlert
    Lab No: 2 
    Question No: 5
    file: pyramid-of-stars.cpp
    Date: 24/12/69
*/
int main() {
    int row;
    cout<<"Enter rows amount"<<endl;
    cin>>row;
    for(int floor=0;floor<=row;floor++){
        for(int space=0; space<(row-floor);space++){
            cout<<" ";
        }
        for(int star=0; star<(2*floor)-1;star++){
            cout<<"*";
        }
        cout<<"\n";
    }

    /* algorithms:
        1. Loop through each row from 1 to the number of rows.
        2. For each row, print spaces before the asterisks. 
        To calculate the number of spaces, subtract the current row number from the total number of rows.
        3. Print the asterisks for the current row. The number of asterisks is 2 * current row number - 1.
        4. Move to the next line after printing each row.
    */
  
    

  return 0;
}
