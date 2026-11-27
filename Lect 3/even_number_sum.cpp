// Name: Even Number Sum

#include <iostream>
using namespace std;

int main() {

    int evenSum=0;
    int i=1;
    int n;
    cout << "Enter the number till which you want the sum : " ;
    cin>> n;
    while (i<=n){
        if(i%2==0){
            evenSum=evenSum+i;

        }
        i=i+1 ;
    }

    cout << "Sum is:"<< evenSum ;


    return 0;
}



// Note: Checks each number through the input limit and adds only values divisible evenly by two.
