#include <iostream>
using namespace std;

void selectionSort(int arr[] , int n ){

    for(int i = 0 ; i < n-1 ; i ++) {
        int small = i ; 
        for (int j = i +1 ; j < n ; j ++) {
            if(arr[j] < arr[small]) {
                small = j ; 
            }
        }
        swap(arr[i] , arr[small]) ; 
    }
}