#include <iostream>
using namespace std;

// Simple function definition
long int power(int a, int b) {
    
    if(b == 0) return 1; // (a^0 = 1)

    long int half = power(a, b/2); // compute once, reuse

    if((b&1)==0)
        return half * half;
    else
        return a * half * half;
}

// Main function
int main() {

    cout <<" \n\n\n";
    
    
    cout << "Result: " << power(2,10) << endl; // 2^10 = 1024
    


    cout <<" \n\n\n";
    return 0;
}