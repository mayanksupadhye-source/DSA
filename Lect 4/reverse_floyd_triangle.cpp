// Name: Reverse Floyd Triangle

// Floyd's Triangle problem:
// Backward



#include <iostream>
using namespace std;

int main () {
    int n;
    cout << "Enter the number till which you want pattern!!: ";
    cin>> n;
    int m=1;
    for (int i=0;i<n; i++){
        for (int j=i+1;j>0; j--){
            cout << m;
            m= m+1;
        }
        cout << endl;
    }
    return 0;
}



// Note: Prints consecutive integers in rows that count backward in length from each row index.
