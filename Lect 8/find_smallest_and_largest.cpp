// Name: Find Smallest And Largest

#include <iostream>
#include <climits>
using namespace std;

int main() {

    int nums[]={5,15,22,1,-15,-24};
    int size=6;

    int smallest= INT_MAX;
    int largest= INT_MIN;

    for (int i = 0; i < size; i++)
    {
        //  min returns the smallest value from brackets
        //  max returns the biggest value from brackets
        smallest=min(nums[i],smallest);
        largest=max(nums[i],largest);
    }


    cout<< "Smallest Value ="<<smallest<<endl;
    cout<< "largest Value ="<<largest<<endl;

    return 0;
}



// Note: Scans an integer array and uses min and max to track both extreme values.
