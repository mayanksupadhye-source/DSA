// Name: Square Letter Sequence

#include <iostream>
using namespace std;

int main () {
    int n;
    cout << "Enter the number till which you want pattern!!: ";
    cin>> n;
    char ch = 'A';
    for (int i=1;i<=n; i++){
        for (int j=1;j<=n; j++){
            cout << ch << " ";
            ch = ch +1 ;
        }
        cout << endl;
    }
    return 0;
}



// Note: Increments one shared character through nested loops to fill a square with consecutive letters.
