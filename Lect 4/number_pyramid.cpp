// Name: Number Pyramid

// Pyramid pattern




#include <iostream>
using namespace std;

int main () {
    int n;
    cout << "Enter the number till which you want pattern!!: ";
    cin>> n;
    for (int i=0;i<n;i++){
        //Spaces: n-i-1
        for (int j=0;j<n-i-1;j++){
            cout <<" ";
        }
        //Numbers 1
        for (int k=1;k<=i+1;k++){
            cout << k;
        }
        //Numbers 2
        for (int l=i;l>0;l--){
            cout << l;
        }

        cout<< endl;
    }
    return 0;
}



// Note: Prints centered numeric rows with ascending values followed by descending values to form a pyramid.
