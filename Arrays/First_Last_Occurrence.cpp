#include<iostream>
#include<vector>
using namespace std;

//* FIRST OCCURRENCE
int firstOcc(const vector<int>& arr, int key) {

    int start = 0;
    int end = static_cast<int>(arr.size()) - 1;
    int ans = -1;

    while (start <= end)
    {
        int mid = start + (end - start) / 2;

        if (arr[mid] == key)
        {
            ans = mid;
            end = mid - 1;

        }
        else if (arr[mid] < key)
        {
            start = mid + 1;
        }
        else {
            end = mid - 1;
        }
    }
    return ans;
}

//* last occurrence
int lastOcc(const vector<int>& arr, int key) {

    int start = 0;
    int end = static_cast<int>(arr.size()) - 1;
    int ans = -1;

    while (start <= end)
    {
        int mid = start + (end - start) / 2;

        if (arr[mid] == key)
        {
            ans = mid;
            start = mid + 1;

        }
        else if (arr[mid] < key)
        {
            start = mid + 1;
        }
        else {
            end = mid - 1;
        }
    }
    return ans;

}

int main() {

    vector<int> arr = { 1,2,2,2,2,2,2,2,2,3,4,4,5,5,5,6 };
    int key = 2;
    cout << " first occurrence element in index :" << firstOcc(arr, key) << endl;

    cout << "last occurrence element in index :" << lastOcc(arr, key) << endl;



    return 0;
}
