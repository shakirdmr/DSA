#include <iostream>
using namespace std;

// Simple function definition
int sumOfDigits(int N) {

    if(N==0) return 0;

    int rc = sumOfDigits(N/10);

   
    return rc + (N%10);
    
   
}

// Main function
int main() {

    cout <<" \n\n\n";
    // Function call
    
    
    cout<< sumOfDigits(4190);
    


    cout <<" \n\n\n";
    return 0;
}