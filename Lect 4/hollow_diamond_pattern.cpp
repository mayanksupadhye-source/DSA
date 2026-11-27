// Name: Hollow Diamond Pattern

// Hollow Diamond pattern




#include <iostream>
using namespace std;

int main () {
    int n;
    cout << "Enter the number till which you want pattern!!: ";
    cin>> n;
    // TOP:
    for (int i=0;i<n;i++){
        // Spaces: n-i-1
        for (int j=0;j<n-i-1;j++){
            cout <<" ";
        }
        cout<< "*";
        // Spaces II
        if (i!=0){
            for (int k=0;k<2*i-1;k++){
                cout <<" ";
            }
            cout << "*";
        } cout << endl;
    }

    // BOTTOM:
    for (int i=0;i<n-1;i++){
        // Spaces:
        for (int j=0;j<i+1;j++){
            cout <<" ";
        }
        cout<< "*";

        if (i!=n-2){
            // Spaces II:
            for (int k=0;k<2*(n-i)-5;k++){
                cout <<" ";
            }
            cout << "*";
        }cout << endl;
    }
    return 0;
}



// Note: Prints top and bottom halves with calculated spaces, drawing star borders around a hollow diamond.
