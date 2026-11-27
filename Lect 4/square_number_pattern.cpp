// Name: Square Number Pattern

// SQUARE PATTERN :



#include <iostream>
using namespace std;

int main () {
    int n;
    cout << "Enter the number for which you want pattern!!: ";
    cin>> n;
    for (int i=1;i<=n; i++){
        for (int j=1;j<=n; j++){
            cout << j;
        }
        cout << endl;
    }
    return 0;
}



// Note: Uses nested loops to print a square whose rows repeat the numbers from one through the chosen size.
