// Name: Change Array Values

#include <iostream>
#include <climits>
using namespace std;


void changeArr(int arr[],int size){
    for (int i=0;i<size;i++){
        arr[i]=2*arr[i];
    }
}

int main() {
    int arr[]={1.2,3};

    changeArr(arr,3);

    cout<< "in main\n";
    for(int i=0; i<3;i++){
        cout << arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}



// Note: Doubles array elements in a function, then prints the modified values from main.
