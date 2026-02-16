#include <iostream>
using namespace std;

// Simple function definition
int sum(int a){
    
   if(a == 1) return 1;

   return a + sum(a-1);
}

// Main function
int main() {

    cout <<" \n\n\n";
    // Function call
    int result = sum(3);
    
    cout << "Result: " << result << endl;
    


    cout <<" \n\n\n";
    return 0;
}