// Name: Triangle Star Pattern

// Triangle Pattern:



#include <iostream>
using namespace std;

int main () {
    int n;
    cout << "Enter the number till which you want pattern!!: ";
    cin>> n;
    for (int i=0;i<n; i++){
        for (int j=0;j<=i; j++){
            cout << "*";

        }
        cout << endl;
    }
    return 0;
}



// Note: Prints one additional star on each row by limiting the inner loop to the outer loop index.
