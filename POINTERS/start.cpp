#include <iostream>
using namespace std;

// Simple function definition
int add(int a, int b) {
    return a + b;
}

// Main function
int main() {

    cout <<" \n\n\n";
   
    int x = 10;
    int *addX = &x;

    cout<< &x <<" "<< addX;

    cout <<" \n\n\n";
    return 0;
}