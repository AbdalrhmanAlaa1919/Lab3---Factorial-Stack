#include <iostream>
using namespace std;

void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;


        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }


        arr[j + 1] = key;
    }
}

void display(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int arr[] = {40, 10, 30, 50, 20};
    int n = 5;

    cout << "Before Insertion Sort: ";
    display(arr, n);

    insertionSort(arr, n);

    cout << "After Insertion Sort:  ";
    display(arr, n);

    return 0;
}
