// Name: Marks Cgpa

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

    float marks = ((L+C+S+P+E)/5)/10 ;
    cout << "CGPA is:"<< marks;


    return 0;
}


// float marks = ((L+C+S+P+E)/5)/10 ;
// You can also use type casting , like convert either the denominator or neumarator
// in Bigger data type for eg if i used int earlier then in calculation i can do type casting
//  so answer is:

// float marks = ((float)(L+C+S+P+E)/5)/10 ;
//             or
// float marks = ((L+C+S+P+E)/5.0)/10 ;



// Note: Reads five subject marks, averages them as a floating-point value, and prints the calculated CGPA.
