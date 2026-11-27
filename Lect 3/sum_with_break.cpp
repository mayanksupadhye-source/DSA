// Name: Sum With Break

#include <iostream>
using namespace std;

int main() {
    int sum=0;
    int n=10;
    for (int i = 1; i <= n; i++){
        sum=sum+i;
        if(i==5){
            break;
        }
    }
    cout << sum ;
    return 0;
}



// Note: Adds consecutive integers in a for loop, then stops early when the counter reaches five.
