// Name: Sum Of Digits

// Sum of the digits of Number
// STEPS:

// num % 10
num = num%10

# include <iostream>
using namespace std;

int sumOfDigits(int n){
    int digitSum=0;

    while (n>0){
        int lastDig= n %10;
        n/=10;

        digitSum+= lastDig ;
    }
    return digitSum;

}


int main(){
    cout<< "SUM=!!"<< sumOfDigits(25631111)<< endl;
    return 0;
}



// Note: Repeatedly extracts the last decimal digit, adds it to a total, and removes it from the number.
