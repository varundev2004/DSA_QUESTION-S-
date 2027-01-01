#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

void printArr(vector<int>& arr, int n) {
    sort(arr.begin(), arr.end());

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}

int main() {
    vector<int> arr = { 2, 5, 4, 9, 7 };
    int n = arr.size();
    printArr(arr, n);
    return 0;
}
