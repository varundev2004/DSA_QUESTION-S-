#include<iostream>
using namespace std;

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {

    int arr[5] = { 3, 4, 5, 6, 7 };
    cout << "The values in the array are: ";
    printArray(arr, 5);


    return 0;
}
