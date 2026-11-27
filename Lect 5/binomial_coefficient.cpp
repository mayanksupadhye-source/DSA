// Name: Binomial Coefficient

// Sum of the digits of Number
// STEPS:

// num % 10
// num = num%10

# include <iostream>
using namespace std;

int fact(int n){
    int fact1=1;
    for (int i =1;i<=n;i++)
    fact1 = fact1 * i;
    return fact1;
}

int main(){

    // ncr
    // calculation of bnomial coefficent

    int n,r;
    cout << "Enter n and r for coefficient of binomial"<< endl;
    cin>> n,r;
    int M= n-r;
    int coe = (fact(n))/((fact(r)) *(fact(M)));
    cout<< "The answer is:"<< coe ;
}



// Note: Computes factorials with a loop and combines them in the formula for a binomial coefficient.
