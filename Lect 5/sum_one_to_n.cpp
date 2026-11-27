// Name: Sum One To N

# include <iostream>
using namespace std;

int sumN(int n){
    int sum=0;
    for(int i=1;i<=n;i++)
    sum= sum+i;
    return sum;
}

int main(){
    int n;
    cout<< "ENTER THE NUMBER!!"<< endl;
    cin>> n;
    cout<< "ADDITION N NUMBERS IS: !!";
    cout << sumN (n);
    return 0;
}



// Note: Adds every integer from one through the entered limit using a helper function and for loop.
