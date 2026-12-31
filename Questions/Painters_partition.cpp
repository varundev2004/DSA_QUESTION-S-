#include<vector>
#include<iostream>
#include<algorithm>
using namespace std;

bool isPosible(vector<int>& arr, int n, int m, int mid) {
    int painterCount = 1;
    int unit = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] > mid)
            return false;

        if (unit + arr[i] <= mid) {
            unit += arr[i];
        }
        else {
            painterCount++;
            unit = arr[i];

            if (painterCount > m)
                return false;
        }
    }

    return true;
}

int painterPart(vector<int>& arr, int n, int m) {
    int s = 0, sum = 0;

    for (int i = 0; i < n; i++) {
        s = max(s, arr[i]);
        sum += arr[i];
    }

    int e = sum;
    int ans = -1;

    while (s <= e) {
        int mid = s + (e - s) / 2;

        if (isPosible(arr, n, m, mid)) {
            ans = mid;
            e = mid - 1;
        }
        else {
            s = mid + 1;
        }
    }

    return ans;
}

int main() {
    vector<int> arr = {3, 5, 4, 7, 9, 2};
    int n = 6, m = 2;

    cout << painterPart(arr, n, m);
    return 0;
}
