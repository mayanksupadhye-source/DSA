// Name: Inverted Number Triangle

// Inverted Triangle problem:


#include <iostream>
using namespace std;

int main () {
    int n;
    cout << "Enter the number till which you want pattern!!: ";
    cin>> n;
    for (int i=0;i<n;i++){
        //Spaces
        for (int j=0;j<i;j++){ // j zero se start hua hai murkh
            cout <<" ";
        }
        //Number
        for (int k=0;k<n-i;k++){// k zero se start hua hai murkh
            // Agar var 'zero' se start hua ho toh fir use equal to baar baar kyuon karna hai ????
            cout << i+1;
        }

        cout<< endl;
    }
    return 0;
}



// Note: Prints the row number across each row while the number of columns decreases with each step.
