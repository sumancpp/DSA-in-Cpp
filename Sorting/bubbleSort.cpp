#include<iostream>
using namespace std;

void bubbleSort(int arr[], int n){ //O(n^2)
    for(int i=0; i<n; i++){
        bool isSwapped = false;
        for(int j=0; j<n-i-1; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j], arr[j+1]);
                isSwapped = true;
            }
        }
        if(!isSwapped){ // Array is already sorted
        return;
       }
    }

}

void printArr(int arr[], int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}

int main(){

    int n = 5;
    int arr[] = {4, 1, 5, 2 ,3}; 
     
    bubbleSort(arr, n);
    printArr(arr, n);

    return 0;
}