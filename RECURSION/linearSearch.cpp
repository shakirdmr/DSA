#include <iostream>
using namespace std;

// Simple function definition
// int *p = arr (are same )

bool presentOrNot(int *p, int N, int element) {
    
//    base case

    if(N<1) return false;

    if(p[0] == element) return true;
    else
    return presentOrNot(p+1, N-1, element);

    /*. SAME AS ABOVE
    
     if(p[N] == element) return true;
    else
    return presentOrNot(p, N-1, element);

    */


}

// Main function
int main() {

    cout <<" \n\n\n";
    // Function call
    int myArr[] = {2,4,9,9,9};
    int N = sizeof(myArr) / sizeof(myArr[0]); //SIZEOF returns in bytes
    int element = 99;


    // 0 - not present 1-present
    cout << "Result: " << presentOrNot(myArr, N, element) << endl;
    


    cout <<" \n\n\n";
    return 0;
}