#include <iostream>
using namespace std;

// Simple function definition
 void sort(int* arr, int N) {
    
    if(N == 0 || N == 1) return;  //already sorted 

    
        for(int i=0; i< N; i++)
        {
            if( arr[i] > arr[i+1])
            swap( arr[i] , arr[i+1]);
        }
        // RECURSIVE CALL
       
        sort(arr, N-1);
    
}

// Main function
int main() {

    cout <<" \n\n\n";
    
    int arr[] = {3,4,5,1,0};
    int N = sizeof(arr)/sizeof(arr[0]);
    sort(arr, N-1);

    for(int a : arr) cout << a << " ";


    cout <<" \n\n\n";
    return 0;
}