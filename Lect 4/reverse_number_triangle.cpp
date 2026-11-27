// Name: Reverse Number Triangle

#include <iostream>
using namespace std;

int main () {
    int n;
    cout << "Enter the number till which you want pattern!!: ";
    cin>> n;
    for (int i=0;i<n; i++){
        for (int j=i+1;j>0; j--){
            cout << j;
        }
        cout << endl;
    }
    return 0;
}



// Note: Counts backward from each row number to one, creating a shrinking sequence down every row.
