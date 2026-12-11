#include <iostream>
using namespace std;

void bubble() {
    int arr[5];
    int n = 5;
    cout << "Enter array elements for Bubble Sort: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    // Bubble sort logic
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    
    cout << "The sorted array (Bubble Sort) is displayed as: " << endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i] << endl;
    }
}

void SelectionSort() {
    int arr[5];
    int n = 5;
    cout << "\nEnter array elements for Selection Sort: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    // Selection sort logic
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        // Swap the found minimum element with the first element
        int temp = arr[min_idx];
        arr[min_idx] = arr[i];
        arr[i] = temp;
    }

    cout << "The sorted array (Selection Sort) is displayed as: " << endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i] << endl;
    }
}

void insertion(){
    // Testing with an unsorted array to see if it actually sorts
    int arr[5] = {5646, 22, 8748, 11, 34}; 
    int n = 5;
    
    // CORRECTION 1 & 2: Loop 1 se shuru kiya aur < n tak chalaya
    for (int i = 1; i < n; i++){
        int temp = arr[i];
        int j = i - 1;
        
        while (j >= 0 && arr[j] > temp){
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = temp;
    }
    
    // CORRECTION 3: Output print karne ke liye loop lagaya
    cout << "\nThe sorted array (Insertion Sort) is displayed as: " << endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i] << endl;
    }
}

int main(){
    bubble();
    SelectionSort();
    insertion();
    
    return 0;
}