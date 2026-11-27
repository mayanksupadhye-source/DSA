// Name: Cgpa Classification

#include <iostream>
using namespace std;

int main() {
    float  L,C,S,P,E;
    cout <<"Enter you marks\n";
    cout << "Enter the marks of LAC" ;
    cin >> L;
    cout << "Enter the marks of Chemistry";
    cin >> C;
    cout << "Enter the marks of SME";
    cin >> S;
    cout << "Enter the marks of pps";
    cin >> P;
    cout << "Enter the marks of Fle Elc";
    cin >> E;

    float marks = (L+C+S+P+E)/50.00;
    cout << "CGPA is:"<< marks;

    if (marks>=7.75){
        cout <<"You have scored DISTINCTION!!";
    }else if (marks<7.75 && marks>=4){
        // And && is logical operator and OR || is too you can use this as per need from truth table
        cout <<"You have scored Second Class!!";
    }else
    cout <<"You have Failed!!";
    return 0;
}



// Note: Calculates CGPA from five marks, then uses threshold conditions to print a class result.
