// Name: Pass By Value Sum

# include <iostream>
using namespace std;

int sum(int a, int b ){
    a= a+10; // 15
    b= b+10; // 14
    return a+b; //29
}



int main(){
    int a=5, b=4;
    cout << sum(a,b) << endl;

    cout<< a << endl;
    cout<< b << endl;
    return 0;
}



// Note: Adds ten to local parameter copies, returns their sum, then prints the unchanged original arguments.
