#include <iostream>
using namespace std;

// Simple function definition
bool isSorted(int p[], int N) {
    
    //base case
    if(N == 0 || N == 1)
    return true; // alreday sorted

    if(p[0] > p[1])
    return false;
    else
       return isSorted(p+1, N-1);
    

}

// Main function
int main() {

    cout <<" \n\n\n";
    // Function call
    int myArr[] = {1,2,3,4,5};
    int N = sizeof(myArr) / sizeof(myArr[0]);
    
    cout << "Result: " << isSorted(myArr, N) << endl;
    


    cout <<" \n\n\n";
    return 0;
}