// Name: Square Number Sequence

#include <iostream>
using namespace std;

int main () {
    int n;
    cout << "Enter the number till which you want pattern!!: ";
    cin>> n;
    int num = 1;
    for (int i=1;i<=n; i++){
        for (int j=1;j<=n; j++){
            cout << num << " ";
            num = num +1 ;
        }
        cout << endl;
    }
    cout << "After Pattern: " << num ;
    return 0;
}



// Note: Increments one shared number through nested loops to fill a square row by row.
