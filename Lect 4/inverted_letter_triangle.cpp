// Name: Inverted Letter Triangle

// Inverted Triangle problem:
// Character version:

#include <iostream>
using namespace std;

int main () {
    int n;
    cout << "Enter the number till which you want pattern!!: ";
    cin>> n;
    char ch = 'A';
    for (int i=0;i<n;i++){
        //Spaces
        for (int j=0;j<i;j++){ // j zero se start hua hai murkh
            cout <<" ";
        }
        //Number
        for (int k=0;k<n-i;k++){// k zero se start hua hai murkh
            // Agar var 'zero' se start hua ho toh fir use equal to baar baar kyuon karna hai ????
            cout << ch;
        }
        ch ++;
        cout<< endl;
    }
    return 0;
}



// Note: Prints a chosen letter across each row, advances the letter, and reduces row width each time.
