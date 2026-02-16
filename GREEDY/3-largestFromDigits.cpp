#include <iostream>
using namespace std;

// Simple function definition
int largest(int *Digits, int N) {
    
    int num =0;
    sort(Digits, Digits+N);

    for(int i=0; i< N; i++){
        // cout<<Digits[i] <<endl;
        num = (num*10)+ Digits[i];
    }

    return num;
}

// Main function
int main() {

    int Digits[] = {1,4,5,0,7};
    int N  = sizeof(Digits) /  sizeof(Digits[0]);
    cout <<" \n\n\n";
    // Function call
    
    
    cout << "Result: " << largest(Digits, N) << endl;
    


    cout <<" \n\n\n";
    return 0;
}