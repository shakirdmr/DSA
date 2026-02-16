#include <iostream>
using namespace std;

// Simple function definition
int sumOf(int p[], int N) {
    
    if(N==0) return 0;
    if(N==1) return p[0];


    return p[N-1]  + sumOf(p, N-1);
}

// Main function
int main() {

    cout <<" \n\n\n";
    // Function call
    int myArr[] = {2,4,9,9,9};
    int N = sizeof(myArr) / sizeof(myArr[0]); //SIZEOF returns in bytes
    
    cout << "Result: " << sumOf(myArr, N) << endl;
    


    cout <<" \n\n\n";
    return 0;
}