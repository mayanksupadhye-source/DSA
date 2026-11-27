// Name: Square Star Pattern

#include <iostream>
using namespace std;

int main () {
    int n;
    cout << "Enter the number for which you want pattern!!: ";
    cin>> n;
    for (int i=1;i<=n; i++){
        // We can use (int i = 0; i<=n-1) both can work but later on in array chapter we have to use this because array indexing starts from 0 and we did (n-1) because if we start from 0 then for n-1 we will have reached n
        for (int j=1;j<=n; j++){
            cout <<"* ";
        }
        cout << endl;
    }

    return 0;
}



// Note: Uses nested loops to print a square of stars; the outer loop controls rows and the inner loop controls columns.
