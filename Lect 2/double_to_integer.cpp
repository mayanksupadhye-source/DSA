// Name: Double To Integer

#include <iostream>
using namespace std;

int main() {
    double price=100.999;
    int newPrice=(int)price;
    cout << newPrice << endl ;
    return 0;
}



// Note: Casts a decimal price to int, dropping its fractional part before printing.
