#include <iostream>
using namespace std;


int partition(int arr[] , int l , int r){
    int pivot = arr[r] ; 

    int i = l -1 ; 

    for (int j = l ; j < r ; j ++) {
        if (arr[j] <= pivot){ 
            swap(arr[++i] , arr[j] ) ;  
        }
        
    }
    swap(arr[++i] , arr[r] ) ;
    return i ; 
}

void quickSort(int arr[] , int l , int r){   
    if (l >= r) {
        return ;
    }
    int m = partition(arr , l , r) ; 

    quickSort(arr , l , m-1 ) ; 
    quickSort(arr , m +1 , r) ; 


}