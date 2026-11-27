// Name: Floyd Number Triangle

// Floyd's Triangle problem:
// Forward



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
            m= m+1;
        }

        cout << endl;
    }
    return 0;
}



// Note: Uses a shared counter to print consecutive integers in rows whose lengths increase by one.
