// Name: Triangle Repeated Letter

#include <iostream>
using namespace std;

int main () {
    int n;
    cout << "Enter the number till which you want pattern :";
    cin>> n;
    char alp='A';
    for (int i=0; i <= (n-1); i++){
        for (int j=0; j<i+1;j++){
            cout<< alp ;
        }
        cout << endl;
        alp = alp + 1 ;
    }
    return 0;
}



// Note: Prints one letter repeatedly per row and advances to the next letter after each row.
