// Name: Factorial Loop

#include <iostream>
using namespace std;

int main() {

    int fact=1;
    int i=1;
    int n;
    cout << "Enter the number for which factorial needs to be calculated!! : " ;
    cin>> n;
    while (i<=n){
        fact=fact*i;
        i=i+1 ;
    }
    cout << "Factorial is:"<< fact ;
    return 0;
}



// Note: Multiplies a running factorial by each integer from one through the user-entered number.
