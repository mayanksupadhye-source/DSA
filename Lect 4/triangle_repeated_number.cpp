// Name: Triangle Repeated Number

#include <iostream>
using namespace std;

int main () {
    int n;
    cout << "Enter the number till which you want pattern!!: ";
    cin>> n;
    int m=1;
    for (int i=0;i<n; i++){
        for (int j=0;j<i+1; j++){
            cout << m;
        }
        m= m+1;
        cout << endl;
    }
    return 0;
}



// Note: Prints the current row number repeatedly, then increments it before drawing the next row.
