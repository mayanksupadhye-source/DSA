// Name: Triangle Number Rows

#include <iostream>
using namespace std;

int main () {
    int n;
    cout << "Enter the number till which you want pattern!!: ";
    cin>> n;
    for (int i=0;i<n; i++){
        int m=1;
        for (int j=0;j<i+1; j++){
            cout << m;
            m= m+1;
        }
        cout << endl;
    }



    int n;
    cout << "Enter the number till which you want pattern!!: ";
    cin>> n;
    for (int i=0;i<n; i++){
        for (int j=1;j<=i+1; j++){
            cout << j;
        }
        cout << endl;
    }
    return 0;
}



// Note: Prints increasing numbers on each row, with the inner loop restarting its count from one.
