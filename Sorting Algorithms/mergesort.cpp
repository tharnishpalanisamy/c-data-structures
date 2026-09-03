#include <iostream>
#include <vector>
using namespace std;

void merge(int arr[] , int l , int m , int r) { 
    int i = l ; 
    int j = m + 1 ; 
    int size = r - l + 1 ; 
    int* res = new int[size];
    int pos = 0 ; 

    while ( i <= m && j <= r) {
        if(arr[i] > arr[j]) {
            res[pos] = arr[j++] ; 
        }
        else{
            res[pos] = arr[i++] ; 
        }
        pos ++ ; 
    }

    while (i<= m) {
        res[pos++] = arr[i++] ; 
    }

    while (j<= r) {
        res[pos++] = arr[j++] ; 
    }

    for(int i = l ; i <= r ; i++) {
        arr[i] = res[i-l] ; 
    }

    delete[] res;

}

void mergeSort(int arr[] , int l , int r) { 
    if(l >= r) {
        return ; 
    }

    int m = l + (r - l) / 2  ; 

    mergeSort(arr , l , m) ; 
    mergeSort(arr , m+1 ,r ) ; 
    merge(arr , l , m , r) ; 

}