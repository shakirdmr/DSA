#include <iostream>
using namespace std;

// Simple function definition
string reverse(string s, int st, int end) {

    if(st>end) return s;

    swap(s[st], s[end]);


    return reverse(s, st+1, end-1);
}

// Main function
int main() {

    cout <<" \n\n\n";
    // Function call
    
    
    cout<< reverse("SHAKIR", 0, 6-1);
    


    cout <<" \n\n\n";
    return 0;
}