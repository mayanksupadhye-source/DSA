// Name: Odd Number Sum

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number till which you want the sum:" ;
    cin>> n;
    int oddSum=0;
    for (int i=1; i<=n;i++){
        if (i%2!=0){
            oddSum=oddSum +i;


        }


    }
    cout << "Sum is:"<< oddSum ;

    return 0;
}



// Note: Loops from one to the entered limit and accumulates values whose remainder after division by two is nonzero.
