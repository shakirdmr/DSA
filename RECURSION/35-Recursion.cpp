#include <iostream>
using namespace std;

void print(int L, int R){
    cout<< L <<" "<< R << endl;
}

void copyANDMerge(int *arr, int L, int R){

    int mid  = L+(R-L)/2;
    int n1 = mid-L+1;
    int n2 = R-mid;

    int leftArr[n1]; // int *leftArr = new int[n1];
    int rightArr[n2];


    //now copy
    int mainArrayIndex = L; //from start
    for(int i=0; i<n1; i++)
    leftArr[i] = arr[mainArrayIndex++];


     mainArrayIndex = mid+1; //second array starts from mid+1
     for(int i=0; i<n2; i++)
    rightArr[i] = arr[mainArrayIndex++];
    


    // FINALLY MERGE THEM
    int index1=0, index2=0;
    mainArrayIndex = L; // start from left

    while(index1<n1 && index2<n2){

        if(leftArr[index1] < rightArr[index2])
            arr[mainArrayIndex] = leftArr[index1++];
        else
            arr[mainArrayIndex] = rightArr[index2++];

        mainArrayIndex++;
    }

    // copy remaining elements of leftArr (if any)
    while(index1 < n1)
        arr[mainArrayIndex++] = leftArr[index1++];

    // copy remaining elements of rightArr (if any)
    while(index2 < n2)
        arr[mainArrayIndex++] = rightArr[index2++];

}

void breakArr(int *arr, int L, int R){
    if(L>=R) return;
    int mid  = L+(R-L)/2;

    breakArr(arr, L, mid ); //LEFT PART
    breakArr(arr, mid+1, R ); //RIGHT PART

    copyANDMerge(arr, L, R);
}



void mergeSort(int* arr, int L, int R) {
    breakArr(arr, L, R-1); //STEP 1
}

// Main function
int main() {

    cout <<" \n\n\n";
    
    int arr[] = {3,4,5,1,0};
    int N = sizeof(arr)/sizeof(arr[0]);
    mergeSort(arr, 0, N);

    cout <<" \n\n\n";

    for(int a : arr) cout << a << " ";

    cout <<" \n\n\n";
    return 0;
}


// EXAMLE OF TREE
// [8,3,5,4,7,6,1,2]

//           0-7
//       /          \
//     0-3          4-7
//    /   \        /   \
//  0-1  2-3     4-5   6-7
//  / \   / \     / \   / \
// 0 1   2 3     4 5   6 7