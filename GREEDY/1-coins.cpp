#include <iostream>
using namespace std;

// Simple function definition
int tolCoins(int N) {
    
    int tol = 0, x =0 ;
    while(tol!=N){ x++;

            if(tol+10 <=N)
            {
                tol+= 10; 
            cout<<" 10 "; 
        }
            else if( tol+5 <= N)
            {
                tol+= 5;
            cout<<" 5 ";  
            }
            else 
            {
                tol+=1;
            cout<<" 1 "; 

            }
    }

    return x;


}

// Main function
int main() {

    cout <<" \n\n\n";
    // Function call
    int N = 34;
    
    cout<< "TOL COINS: " << tolCoins(N);
    


    cout <<" \n\n\n";
    return 0;
}