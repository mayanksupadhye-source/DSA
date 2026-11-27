// Name: Addition And Minimum

# include <iostream>
using namespace std;

//Addition of two numbers:
int sum (int a, int b){
    int s=a+b;
    return s;
}


//Minimum of two numbers:
int minOfTwo (int a, int b){
    if(a<b){  // Parameters
        return a;
        //     }else{
        return b;
    }
}

int main(){
    int a,b;
    cout<< "ENTER THE TWO NUMBERS!!"<< endl;
    cin>> a>>b;  // arguments
    cout<< "ADDITION TWO NUMBERS IS: !!";
    cout << sum (a,b);
    cout<< endl;
    cout<< "MINIMUM OF TWO NUMBERS IS: !! ";
    cout<< minOfTwo(a,b);
    cout<< endl;
    return 0;
}



// Note: Defines addition and minimum helper functions, reads two integers, and prints both results.
