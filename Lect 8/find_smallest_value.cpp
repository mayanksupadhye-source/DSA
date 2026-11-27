// Name: Find Smallest Value

#include <iostream>
#include <climits>
using namespace std;

int main() {

    int nums[]={5,15,22,1,-15,-24};
    int size=6;

    int smallest= INT_MAX;
    int largest= INT_MIN;
    for (int i=0;i<size;i++){
        if(nums[i]<smallest) {
            smallest=nums[i];

        }
    }
    cout<< "Smallest Value ="<<smallest<<endl;
    return 0;
}



// Note: Scans a fixed integer array and updates the smallest value whenever it finds a lower element.
