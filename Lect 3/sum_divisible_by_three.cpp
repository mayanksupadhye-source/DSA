// Name: Sum Divisible By Three

//HOMEWORK:


#include <iostream>
using namespace std;

int main() {

    int divsibleby3Sum=0;
    int i=1;
    int n;
    cout << "Enter the number till which you want the sum : " ;
    cin>> n;
    while (i<=n){
        if(i%3==0){
            divsibleby3Sum=divsibleby3Sum+i;

        }
        i=i+1 ;
    }

    cout << "Sum is:"<< divsibleby3Sum ;


    return 0;
}



// Note: Checks each integer up to the entered limit and adds values divisible by three.
