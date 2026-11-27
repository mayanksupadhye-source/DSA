// Name: Array Input

#include <iostream>
using namespace std;

int main() {

    //  To take input:----
    int size;
    cout<<"Enter the number of students Till Which you have to enter the Marks"<<endl;
    cin>>size;
    int marks[size];
    for (int i=0;i<size;i++){
        cout<<"Enter the marks of student :"<<i+1<<endl;
        cin>> marks[i];
    }

    // To display number of elements:-----
    // int marks []= {99,100,54,36,88};
    // int num_size= sizeof(marks)/sizeof(int);
    // cout<<"The Size of Array Marks is: "<< num_size << endl;


    return 0;
}



// Note: Reads student marks into a variable-length array and keeps a commented fixed-array example for counting elements.
