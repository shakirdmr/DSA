#include <iostream>
using namespace std;

// Simple function definition
bool isPlaindrome(string s, int l, int r) {
    
    if(l>=r) return 1;

        while( !isalnum(s[l]))
        l++;

        while( !isalnum(s[r]))
        r--;

        if(s[l] != s[r]) return 0;

        return isPlaindrome(s, l+1, r-1);

}

// Main function
int main() {

    cout <<" \n\n\n";
    // Function call
    
   string s = "mo**m]]";
    
    cout << "Result: " << isPlaindrome(s, 0, s.size()-1) << endl;
    


    cout <<" \n\n\n";
    return 0;
}