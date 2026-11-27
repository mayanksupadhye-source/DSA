// Name: Nested Loop Patterns

// Nested Loops:


#include <iostream>
using namespace std;

int main() {
    for(int i=1;i<=5; i++){
        cout << "*****" << endl ;

    }

    int x = 10;
    for(int i=1;i<=x; i++){
        cout << "*" << endl ;
    }

    for(int i=1;i<=5; i++){
        int m = 10;
        for(int j=1;j<=m; j++){
            cout << "*"  ;
        }
        cout << endl;
    }

    return 0;
}



// Note: Uses nested loops to print star rows, a vertical pattern, and a rectangular grid.
