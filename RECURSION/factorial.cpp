#include <iostream>
using namespace std;

// Simple function definition
int fact(int a){
    
    if(a == 1) return 1;


    return a * fact(a-1);
}

// Main function
int main() {

    cout <<" \n\n\n";
    // Function call
    int result = fact(4);
    
    cout << "Result: " << result << endl;
    


    cout <<" \n\n\n";
    return 0;
}