// Name: Prime Number Check

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number to check for prime";
    cin>> n;

    bool isPrime= true;

    for (int i =2; i<n; i++){
        // You can alos use {i*i <=n} as a condition as its even more important than i<n because at a certain point the factors repat them selves and that ponit is {sqrt(i)*sqrt(i)} so its better to check till midpoint not till when factors repeat themselves....
        if (n%i ==0){
            isPrime= false;
            break;
        }
    }

    if (isPrime== true){
        cout << "No is prime no";
    }else {
        cout << "No is not a prime no";

    }
    return 0;
}



// Note: Tests divisors from two upward, marks the number composite when one divides evenly, then prints the result.
