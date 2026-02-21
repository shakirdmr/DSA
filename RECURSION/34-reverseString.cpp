#include <iostream>
using namespace std;

// Simple function definition
void reverse(string& s, int l, int r) {
    
    if(l>r) return;

    swap(s[l],s[r]);
    reverse(s, ++l, --r);
}

// Main function
int main() {

    cout <<" \n\n\n";
    // Function call

    string str = "shakir";
    reverse( str, 0, str.size()-1);
    
    


    cout <<" \n\n\n" << str;
    return 0;
}