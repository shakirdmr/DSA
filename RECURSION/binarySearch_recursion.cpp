#include <iostream>
using namespace std;

// Simple function definition
int find(int *arr, int el, int s, int end) {

    int mid = s  + (end-s)/2;

        // basde case
        if(s > end)
        return -1;

        if(arr[mid] == el) return mid;
        else if(arr[mid] < el) 
        return find(arr, el, mid+1, end); //GO RIGHT
        else 
        return find(arr, el, s, mid-1);
}

// Main function
int main() {

    cout <<" \n\n\n";
    // Function call
    int arr[] = {1,2,3,4,5,6,7,8,9};
    int N = sizeof(arr) / sizeof(arr[0]);

    int element = 3;
    
    cout << "Result at index: " << find(arr, element, 0, N) << endl;
    


    cout <<" \n\n\n";
    return 0;
}