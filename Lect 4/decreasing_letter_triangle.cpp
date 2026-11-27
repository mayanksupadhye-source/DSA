// Name: Decreasing Letter Triangle

// Decreasing :

#include <iostream>
using namespace std;

int main () {
    int n;
    cout << "Enter the number till which you want pattern!!: ";
    cin>> n;
    for (int i=0; i<n;i++){
        char ch=101;
        for(int j=i+1;j>=1;j--){
            cout<< ch;
            ch--;
        }
        cout << endl;
    }
    return 0;
}



// Note: Starts from character code 101 and prints fewer descending characters on each successive row.
