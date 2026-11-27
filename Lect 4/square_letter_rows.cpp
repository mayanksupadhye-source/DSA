// Name: Square Letter Rows

#include <iostream>
using namespace std;

int main () {
    int n;
    cout << "Enter the number till which you want pattern!!: ";
    cin>> n;
    for (int i=1;i<=n; i++){
        char ch = 'A';
        for (int j=1;j<=n; j++){
            cout << ch;
            ch = ch +1 ;
        }
        cout << endl;
    }
    return 0;
}



// Note: Resets the letter to A for each row, then prints an alphabet sequence across the square.
