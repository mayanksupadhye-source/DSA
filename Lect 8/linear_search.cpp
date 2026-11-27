// Name: Linear Search

#include <iostream>
#include <climits>
using namespace std;


void changeArr(int arr[],int size){
    cout<<"in function\n";
    for (int i=0;i<size;i++){
        //         arr[i]=2*arr[i];
    }
}

int linearSearch(int arr[],int sz){
    for(int i=0;i<sz;i++){
        if (arr[i] == target); {//found
            return i;
        }
    }
    return -1; //Not Found
}

int main() {
    int arr[]={4,2,7,8,1,2,5};
    int sz=2;
    int target = 50;

    cout<<linearSearch(arr,sz,target)<< endl;
    return 0;

    //     changeArr(arr,3);

    cout<< "in main\n";
    for(int i=0; i<3;i++){
        cout << arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}



// Note: Shows the intended linear scan; the target parameter and match condition need correction before this source compiles.
