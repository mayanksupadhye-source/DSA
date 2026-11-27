// Name: Array Display

#include <iostream>
using namespace std;

int main() {
    int marks [5] = {99,100,54,36,88};
    cout<< marks[0]<< endl;
    cout<< marks[1]<< endl;
    cout<< marks[2]<< endl;
    cout<< marks[3]<< endl;
    cout<< marks[4]<< endl;

    int sz= size of the marks
    cout<< "Size of marks is as follows:"<<endl;
    cout<< sizeof(marks)/sizeof(int)<<endl;
    int size=5;
    // loops: 0 to size-1
    for (int i=0;i<size;i++){
        cout<< marks[i]<< endl;
    }

    return 0;
}



// Note: Stores five marks in an array, prints each indexed value, then demonstrates displaying elements in a loop.
