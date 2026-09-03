
void insertionSort(int arr[] , int n ) {
    for (int i= 1 ; i < n ; i++) {
        int key = arr[i] ; 

        int temp = i -1 ; 
        while (temp >= 0 && arr[temp] > key) {
            arr[temp+1] = arr[temp] ;
            temp -- ; 
        } 
        arr[temp+1] = key ;
    }
}