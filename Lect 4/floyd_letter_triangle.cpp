// Name: Floyd Letter Triangle

// Floyd's Triangle problem:
// Forward (Char)



#include <iostream>
using namespace std;

int main () {
    int n;
    cout << "Enter the number till which you want pattern!!: ";
    cin>> n;
    char ch= 'A';
    for (int i=0;i<n; i++){
        for (int j=0;j<i+1; j++){
            cout << ch;
            ch=ch+1;
        }

        cout << endl;
    }
    return 0;
}



// Note: Uses a shared character counter to print consecutive letters across a growing triangle.
