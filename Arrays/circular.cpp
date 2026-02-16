#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> arr = {1,2,3,4};

    int i = 0, N = arr.size(), iterations = 0;

    while (true) {
        

        cout<< arr[i] <<" ";
        i = (i + 1) % N;

        if(i%N == 0)
        { cout<< " iterations "<<iterations<<  endl;
            iterations++; 
        }
        if(iterations == 100) break;
    }

    return 0;
}
