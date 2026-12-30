#include<iostream>
using namespace std;

void updateArray(int arr[], int n) {
    arr[0] = 120; // updating the first element of the array
}

int main() {
    int arr[5] = { 3, 4, 5, 6, 7 };
    updateArray(arr, 5); // passing the array to the function

    cout << "The updated values in the array are: ";
    cout << arr[0];

    return 0;
}
