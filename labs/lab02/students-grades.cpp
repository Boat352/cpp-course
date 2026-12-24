/*
    Name: Supachok Suthamlert
    Lab No: 2
    Question No: 6
    file: students-grades.cpp
    Date: 24/12/69
*/
#include <iostream>
#include <string>
using namespace std;
// Function prototypes
string input(string prompt);
void readStudentData(int studentID[], double studentScore[], int numStudents);
void assignGrades(const double studentScore[], string studentGrade[], int numStudents);
void printStudentData(const int studentID[], const double studentScore[], const string studentGrade[], int numStudents);

int main() {
    const int MAX_STUDENTS{10};
    int id[MAX_STUDENTS];
    double score[MAX_STUDENTS];
    string grade[MAX_STUDENTS];
    int amount;
    amount=stoi(input("Enter amount of student:\n"));
    do{
        cout<<"amount must be >0 and <"<<MAX_STUDENTS<<endl;
        amount=stoi(input("Try again:\n"));
    }
    while((amount>MAX_STUDENTS)||(amount<1));
    readStudentData(id,score,amount);
    assignGrades(score,grade,amount);
    printStudentData(id,score,grade,amount);
    cout << "Goodbye\n" << endl;
    return 0;
}

string input(string prompt) {
    // Function to get input from the user with a prompt message
    // Display the prompt and get input from the user
    // Return the input value as a string
    string value;
    cout << prompt;
    getline(cin, value); // Get the input from the user as a string
    return value;
}
void readStudentData(int studentID[], double studentScore[], int numStudents) {
    for (int i=0;i<numStudents;i++){
        cout<<"student No."<<i+1<<endl;
        studentID[i]=stoi(input("Enter ID:\n"));
        studentScore[i]=stoi(input("Enter Score:\n"));
    }
}
void assignGrades(const double studentScore[], string studentGrade[], int numStudents) {
    for (int student=0;student<numStudents;student++){     
        int score=studentScore[student];
        if (score>=80){
                studentGrade[student]="A";
            }
            else if (score>=75){
                studentGrade[student]="B+";
            }
            else if (score>=70){
                studentGrade[student]="B";
            }
            else if (score>=65){
                studentGrade[student]="C+";
            }
            else if (score>=60){
                studentGrade[student]="C";
            }
            else if (score>=55){
                studentGrade[student]="D+";
            }
            else if (score>=50){
                studentGrade[student]="D";
            }
            else{
                studentGrade[student]="F";
            }
        }
        
}
void printStudentData(const int studentID[], const double studentScore[], const string studentGrade[], int numStudents) {
    cout<<"ID     Score     Grade"<<endl;
    for (int student=0;student<numStudents;student++){
        cout<<studentID[student]<<"\t"<<studentScore[student]<<"\t"<<studentGrade[student]<<endl;
    }
    
}